
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// Generate all subset sums of a part of the array
vector<ll> generate(vector<ll> &a, int l, int r)
{

    vector<ll> sums;

    int len = r - l;

    // There are 2^len possible subsets
    for (int mask = 0; mask < (1 << len); mask++)
    {

        ll sum = 0;

        for (int j = 0; j < len; j++)
        {

            // Check whether j-th bit is set
            if (mask & (1 << j))
            {
                sum += a[l + j];
            }
        }

        sums.push_back(sum);
    }

    return sums;
}

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    ll x;

    cin >> n >> x;

    vector<ll> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // Divide array into two halves
    int mid = n / 2;

    // Generate all subset sums
    vector<ll> left = generate(a, 0, mid);
    vector<ll> right = generate(a, mid, n);

    // Sort right half
    sort(right.begin(), right.end());

    ll ans = 0;

    // Find complementary sums
    for (ll s : left)
    {

        ll need = x - s;

        // Find all occurrences of need
        auto range = equal_range(
            right.begin(),
            right.end(),
            need);

        // Count matching subsets
        ans += range.second - range.first;
    }

    cout << ans << '\n';

    return 0;
}
