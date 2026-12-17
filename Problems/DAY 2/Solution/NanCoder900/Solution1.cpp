/*
Approach:
1) Sort the positions of the lamps
2) Logic: the lamps' minimum possible radius is half of the distance between it and its adjacent lamp to lit up the whole region between them
3) Edge case: the first and last lamps should have radius should be atleast the distance of it from the beginning and the end respectively
4) ans is the maximum of all the cases
*/

/*
Time Complexity: O(n*logn) due to sorting
Space CompleityL: O(n) due to the vector storing positions of lamps
*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, l;
	cin >> n >> l;

	vector<int> a(n);
	for (int &x : a)
		cin >> x;

	sort(a.begin(), a.end());

	int prev = -a[0];

	int ans = 0;
	for (int i = 0; i < n; i++)
	{
		ans = max(ans, a[i] - prev);
		prev = a[i];
	}

	ans = max(ans, 2 * (l - a[n - 1]));

	cout << fixed << setprecision(10) << ans / 2.0 << "\n";
}