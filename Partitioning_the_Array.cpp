#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while ( t-- ) {
		int n;
		cin >> n;
		int a[n];

		for ( int i = 0; i < n; i++ ) cin >> a[i];

		auto check = [&]( int d ) {
			int k = n / d, g = 0;
			for ( int i = 0; i + k < n; i++ ) {
				g = __gcd( g, abs( a[i] - a[i + k] ) );
			}
			return g != 1;
		};

		int res = 0;

		for ( int i = 1; i * i <= n; i++ ) {
			if ( n % i ) continue;
			res += check( i );
			if ( ( n / i ) != i ) res += check( n / i );
		}

		cout << res << "\n";
	}

	return 0;
}