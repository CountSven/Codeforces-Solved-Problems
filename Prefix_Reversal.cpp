#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while ( t-- ) {
		int n;
		cin >> n;
		ll a[n];

		ll cur = 0, have = 0;

		for ( int i = 0; i < n; i++ ) {
			cin >> a[i];
			cur += ( a[i] * 1LL * ( i + 1 ) );
		}

		vector<pair<ll, ll>> v(n);

		for ( int i = 0; i < n; i++ ) {
			cur -= ( a[i] * 1LL * i );
			cur += have;
			have += a[i];
			v[i] = { cur, i };
			// cout << cur << " ";
		}
		// cout << "\n";

		sort( v.begin(), v.end() );

		for ( int i = 0; i < n; i++ ) cout << v[i].second + 1 << " \n"[i == n - 1];
	}

	return 0;
}