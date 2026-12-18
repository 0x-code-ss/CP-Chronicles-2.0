# Problem: Codeforces 1997C - Even Positions (Day 4, Problem 1)
# Link: https://codeforces.com/problemset/problem/1997/C
#
# Approach:
# - In a valid bracket sequence, the total cost sum(r - l) over all matched
#   pairs equals sum(positions of ')') - sum(positions of '(').
# - To minimize this cost, place ')' as early as possible at every blank '_'
#   whenever an unmatched '(' is currently open on the stack.
# - Because blanks only appear at odd 1-based positions (0-based even indices),
#   the open-bracket count right before any '_' is always even (0, 2, 4, ...):
#     * If the stack is empty (balance == 0), place '(' (balance -> 1).
#     * If the stack is non-empty (balance >= 2), placing ')' leaves balance >= 1,
#       so even an immediately following ')' never drops balance below 0.
# - Maintain a stack of indices of unmatched '(' characters; whenever we place
#   or read ')', pop the top index `open_idx` and add `(i - open_idx)` to cost.
#
# Time Complexity: O(n) per test case (each index is pushed and popped once),
#                  O(sum of n) overall.
# Space Complexity: O(n) for the stack of open bracket indices.

import sys


def solve() -> None:
    data = sys.stdin.buffer.read().split()
    if not data:
        return

    t = int(data[0])
    out = []
    pos = 1

    for _ in range(t):
        n = int(data[pos])
        s = data[pos + 1].decode()
        pos += 2

        stack = []
        total_cost = 0

        for i, ch in enumerate(s):
            if ch == "_":
                if stack:
                    total_cost += i - stack.pop()
                else:
                    stack.append(i)
            elif ch == "(":
                stack.append(i)
            else:  # ch == ')'
                total_cost += i - stack.pop()

        out.append(str(total_cost))

    sys.stdout.write("\n".join(out) + "\n")


if __name__ == "__main__":
    solve()
