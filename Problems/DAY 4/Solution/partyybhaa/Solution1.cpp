/*
Problem: 1997C - Even Positions
Author: partyybhaa

Approach:
Maintain a balance of opening and closing brackets.
For each missing bracket, choose an opening bracket
if balance is zero; otherwise choose a closing bracket.

This minimizes the number of unmatched opening brackets.
The total cost is the sum of the prefix balances.

Time Complexity: O(n)
Auxiliary Space Complexity: O(1)
*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;
        int balance = 0;
        long long cost = 0;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '(')
            {
                balance++;
            }
            else if (s[i] == ')')
            {
                balance--;
            }

            else
            {
                if (balance == 0)
                {
                    balance++;
                }
                else
                {
                    balance--;
                }
            }
            cost += balance;
        }

        cout << cost << endl;
    }
    return 0;
}