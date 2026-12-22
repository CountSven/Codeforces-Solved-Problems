#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while ( t-- ) {
		int n, m;
		cin >> n >> m;
		vector<pair<int, int>> v(m);

		for ( auto &[l, r] : v ) cin >> l >> r;

		int q;
		cin >> q;
		vector<int> x(q), pref(n + 1, 0);

		for ( int i = 0; i < q; i++ ) cin >> x[i];

		auto check = [&]( int rng ) {
			for ( int i = 1; i <= n; i++ ) pref[i] = 0;
			for ( int i = 0; i < rng; i++ ) pref[x[i]] = 1;
			for ( int i = 1; i <= n; i++ ) pref[i] += pref[i - 1];

			for ( auto [l, r] : v ) {
				int c1 = pref[r] - pref[l - 1];
				int c0 = ( r - l + 1 ) - c1;
				if ( c1 > c0 ) return true;
			}
			return false;
		};

		int l = 1, r = q, res = -1;

		while ( l <= r ) {
			int mid = l + ( r - l ) / 2;
			if ( check( mid ) ) {
				res = mid;
				r = mid - 1;
			}
			else l = mid + 1;
		}

		cout << res << "\n";
	}

	return 0;
}