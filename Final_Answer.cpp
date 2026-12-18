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
		int n, k;
		cin >> n >> k;
		ll a[n];

		ll sum = 0;

		for ( int i = 0; i < n; i++ ) {
			cin >> a[i];
			sum += a[i];
		}

		sort( a, a+n );
		reverse( a, a+n );

		ll res = 0, have = 0, mx = 0;

		for ( int i = 0, tot = k; i < min( n, k ); i++ ) {
			mx = max( mx, a[i] );
			tot--;
			ll cur = a[i] + mx * tot;
			ll del = i + 1 < n ? a[i + 1] * 1LL * k : 0LL;
			res = max( res, have + cur - del );
			have += a[i];
		}

		cout << fixed << setprecision(12) << (long double)res / sum << "\n";
	}

	return 0;
}