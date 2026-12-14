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
		vector<array<int, 3>> vec;

		while ( m-- ) {
			int u, v, w;
			cin >> u >> v >> w;
			if ( u > v ) swap( u, v );
			u--, v--;
			vec.push_back( { w, u, v } );
		}

		sort( vec.begin(), vec.end() );

		vector<int> a(n);

		int f = 0;

		for ( auto [ w, u, v ] : vec ) {
			if ( !a[u] && !a[v] ) {
				a[u] = w;
				a[v] = w;
			}
			else if ( !a[u] ) a[u] = w;
			else if ( !a[v] ) a[v] = w;
			else {
				if ( w != max( a[u], a[v] ) ) {
					f = 1;
					break;
				}
			}
		}

		if ( f ) cout << -1 << "\n";
		else {
			for ( int i = 0; i < n; i++ ) cout << ( !a[i] ? 1 : a[i] ) << " \n"[i == n -1];
		}
	}

	return 0;
}