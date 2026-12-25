#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	const int N = 1000, MOD = 1e9 + 7;

	vector<int> fact(N + 1), invfact(N + 1);

	fact[0] = 1;
	for ( int i = 1; i <= N; i++ ) fact[i] = ( fact[i - 1] * 1LL * i ) % MOD; 

	auto binpow = [&]( int a, int b ) -> int {
		int ret = 1;
		while ( b ) {
			if ( b & 1 ) ret = ( ret * 1LL * a ) % MOD;
			a = ( a * 1LL * a ) % MOD;
			b >>= 1;
		}
		return ret;
	};

	invfact[N] = binpow( fact[N], MOD - 2 );
	for ( int i = N; i >= 1; i-- ) invfact[i - 1] = ( invfact[i] * 1LL * i ) % MOD;

	auto ncr = [&]( int n, int r ) -> int {
		if ( n < r ) return 0;
		int a = ( invfact[r] * 1LL * invfact[n - r] ) % MOD;
		return ( fact[n] * 1LL * a ) % MOD;
	};

	int t;
	cin >> t;

	while ( t-- ) {
		int n, k;
		cin >> n >> k;
		int a[n];

		for ( int i = 0; i < n; i++ ) cin >> a[i];

		sort( a, a+n );	
		reverse( a, a+n );

		int c1 = count( a, a+n, a[k - 1] );	
		int c2 = count( a, a+k, a[k - 1] );

		cout << ncr( c1, c2 ) << "\n";	
	}

	return 0;
}