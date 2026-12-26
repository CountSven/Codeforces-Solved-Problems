#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int tt;
	cin >> tt;

	while ( tt-- ) {
		int n;
		cin >> n;
		int x[n], t[n];

		for ( int i = 0; i < n; i++ ) cin >> x[i];
		for ( int i = 0; i < n; i++ ) cin >> t[i];

		int mn = 1e9, mx = -1e9;
		
		for ( int i = 0; i < n; i++ ) {
			mn = min( mn, x[i] - t[i] );
			mx = max( mx, x[i] + t[i] );
		}

		cout << fixed << setprecision( 12 ) << (long double)( mn + mx ) / 2 << "\n";
	}

	return 0;
}