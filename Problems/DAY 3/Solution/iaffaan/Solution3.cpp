#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

// Approach: Meet on the anti-diagonal. Include the meeting cell only
// in the forward XOR. Equal half XORs at the same cell give total 0.
// Count all matching prefixes for each suffix, including duplicates.
// Time O(n * 2^n), space O(2^n).
int n, grid[20][20];
vector<int> prefixes[20];
long long answer = 0;

void forwardPaths(int r, int c, int value) {
    value ^= grid[r][c];
    if (r + c == n - 1) {
        prefixes[r].push_back(value);
        return;
    }
    forwardPaths(r + 1, c, value);
    forwardPaths(r, c + 1, value);
}

void backwardPaths(int r, int c, int value) {
    if (r + c == n - 1) {
        const auto &row = prefixes[r];
        auto range = equal_range(row.begin(), row.end(), value);
        answer += range.second - range.first;
        return;
    }
    value ^= grid[r][c];
    backwardPaths(r - 1, c, value);
    backwardPaths(r, c - 1, value);
}

int main() {
    cin >> n;
    for (int r = 0; r < n; ++r)
        for (int c = 0; c < n; ++c)
            cin >> grid[r][c];

    forwardPaths(0, 0, 0);
    for (int r = 0; r < n; ++r)
        sort(prefixes[r].begin(), prefixes[r].end());
    backwardPaths(n - 1, n - 1, 0);
    cout << answer << '\n';
}
