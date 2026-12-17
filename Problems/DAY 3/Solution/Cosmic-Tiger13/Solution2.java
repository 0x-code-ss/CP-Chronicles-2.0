/*
Time complexity: O(2^(n/2) * n)
Space complexity: O(2^(n/2))

Since n can be up to 35 and m up to 10^9, standard DP over remainders is too large and brute force over 2^35 subsets is too slow, so we use Meet in the Middle.
We split the array into two halves of roughly n/2 elements and generate all subset sums modulo m for both halves (at most 2^18 values each), 
then sort the right half. For each remainder L in the left half, maximizing (L + R) mod m has two cases: either L + R < m or L + R >= m. 
For the first case, we use binary search on the sorted right half to find the largest R <= m - 1 - L so the sum stays just below m.
For the second case, since L + R < 2m, the wrapped value (L + R - m) is maximized by pairing L with the largest element in the right half. 
Taking the overall maximum across both cases for every L gives the optimal remainder in O(2^(n/2) * n) time.

*/

import java.util.Arrays;
import java.util.Scanner;

public class Main
{
    public static void main(String args[])
    {
        Scanner sc=new Scanner(System.in);
        int n=sc.nextInt();
        long m=sc.nextLong();

        long a[]=new long[n];
        for(int i=0;i<n;i++)
        {
            a[i]=sc.nextLong()%m;
        }

        int mid=n/2;
        int leftSize=1<<mid;
        int rightSize=1<<(n-mid);

        long left[]=new long[leftSize];
        long right[]=new long[rightSize];

        generateMods(a,0,mid,m,left);
        generateMods(a,mid,n,m,right);

        Arrays.sort(right);

        long ans=0;
        long maxRight=right[rightSize-1];

        for(int i=0;i<leftSize;i++)
        {
            long L=left[i];

            // Case 1: L + R < m -> find largest R <= m - 1 - L
            long limit=m-1-L;
            int idx=upperBound(right,limit)-1;
            if(idx>=0)
            {
                ans=Math.max(ans,(L+right[idx])%m);
            }

            // Case 2: L + R >= m -> largest R gives maximum wrapped remainder
            ans=Math.max(ans,(L+maxRight)%m);
        }

        System.out.println(ans);
    }

    static void generateMods(long a[],int start,int end,long m,long out[])
    {
        int len=end-start;
        int total=1<<len;
        for(int mask=0;mask<total;mask++)
        {
            long sum=0;
            for(int j=0;j<len;j++)
            {
                if((mask&(1<<j))!=0)
                {
                    sum+=a[start+j];
                    if(sum>=m)
                    {
                        sum%=m;
                    }
                }
            }
            out[mask]=sum;
        }
    }

    static int upperBound(long arr[],long target)
    {
        int l=0;
        int r=arr.length;
        while(l<r)
        {
            int mid=l+(r-l)/2;
            if(arr[mid]<=target)
            {
                l=mid+1;
            }
            else
            {
                r=mid;
            }
        }
        return l;
    }
}
