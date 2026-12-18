/*
Time complexity : O(nlog(n))
Space Complexity : O(n)

The algorithm greedily assigns every wildcard '_' as ')' first, updating the running balance and score (+pos for ')', -pos for '('). 
Whenever the prefix balance drops below 0, the sequence would become invalid, so it must flip one earlier '_' from ')' to
'('. Flipping a '_' changes its balance contribution by +2 and its score contribution by -2 * pos. Using a max-heap (pq) ensures we always flip 
the largest pos available, minimizing the score penalty. Because each '_' is pushed and popped at most once, the greedy choices stay valid through
the end of the string. Finally, ans holds the maximum possible score for the balanced assignment.
*/

import java.util.*;
import java.lang.*;
import java.io.*;

public class Codechef
{
    public static void main(String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);
        int test = sc.nextInt();

        while (test-- > 0)
        {
            int n = sc.nextInt();
            String str = sc.next();

            long ans = 0; // Total weighted score of the parenthesis assignment
            int bal = 0; // Current prefix balance ('(' adds +1, ')' subtracts 1)
            // Max-heap storing 1-based '_' positions currently treated as ')'
            PriorityQueue<Integer> pq = new PriorityQueue<>(Collections.reverseOrder());

            for (int i = 0; i < n; i++)
            {
                int pos = i + 1;
                char ch = str.charAt(i);

                if (ch == '(')
                {
                    bal++;
                    ans -= pos; // Opening bracket contributes -pos
                }
                else if (ch == ')')
                {
                    bal--;
                    ans += pos; // Closing bracket contributes +pos
                }
                else // '_' wildcard
                {
                    bal--; // Tentatively assign '_' as ')'
                    ans += pos;
                    pq.add(pos);
                }

                if (bal < 0)
                {
                    // Flip the largest-position '_' from ')' to '(' to restore balance
                    int p = pq.poll();
                    ans -= 2L * p; // Net change: +p becomes -p, so subtract 2*p
                    bal += 2; // Balance changes from -1 to +1
                }
            }

            System.out.println(ans);
        }
    }
}

  
