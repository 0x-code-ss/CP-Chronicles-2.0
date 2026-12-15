Time Complexity : O(n) + O(nlog(n)) + O(n) ~ O(nlog(n))
Space Complexity : O(1) // no extra space used 


import java.util.Arrays;
import java.util.Scanner;
 
public class Vanya {
 
    public static void main(String args[])
    {
        Scanner sc=new Scanner(System.in);
 
       int n=sc.nextInt();
       int l=sc.nextInt();
 
       int ar[]=new int[n];
       for(int i=0;i<n;i++)
       {
        ar[i]=sc.nextInt();
       }
      //Sorting the array so that maximum separation b/w two points can be found and it will be half og separation as both points will contribute its light
       Arrays.sort(ar);
       //Checking the endpoints separation, if light lamp not present there then only one point has to contribute so full length has to be taken 
       double priorrange=0.0;
       double laterrange=0.0;
       double midrange=0.0;
       for(int i=0;i<n-1;i++)
       {
        midrange=Math.max(midrange,ar[i+1]-ar[i]);  //Calculating maximun separation 
       }
       midrange =midrange/2.0;
 
         priorrange=(ar[0]-0); // Boundary checking
         laterrange=(l-ar[n-1]);
 
 
        System.out.println(Math.max(midrange,Math.max(priorrange,laterrange)));
    }
}
