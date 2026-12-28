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
		ll a[n], b[n];

		for ( int i = 0; i < n; i++ ) cin >> a[i] >> b[i];

		ll sum = 0;
		
		for ( int i = 0; i < n; i++ ) {
			int j = ( i - 1 + n ) % n;
			ll cur = max( 0LL, a[i] - b[j] );
			sum += cur;
		}

		ll res = 2e18;

		for ( int i = 0; i < n; i++ ) {
			int j = ( i - 1 + n ) % n;
			ll cur = max( 0LL, a[i] - b[j] );
			res = min( res, sum - cur + a[i] );
		}

		cout << res << "\n";
	}

	return 0;
}