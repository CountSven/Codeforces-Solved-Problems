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
		vector<int> l(n + 1), r(n + 1);

		for ( int i = 1; i <= n; i++ ) cin >> l[i] >> r[i];

		vector<vector<int>> adj(n + 1);

		for ( int i = 1, u, v; i <= n - 1; i++ ) {
			cin >> u >> v;
			adj[u].push_back( v );
			adj[v].push_back( u );
		}

		int leaf;

		for ( int i = 1; i <= n; i++ ) {
			if ( adj[i].size() == 1 ) {
				leaf = i;
				break;
			}
		}

		map<tuple<int, int, int>, ll> mp;

		auto dfs = [&]( auto&& self, int v, int p, int prev ) -> ll {
			// cout << p << " -> " << v << " : " << prev << "\n";
			if ( mp.find( { v, p, prev } ) != mp.end() ) return mp[{ v, p, prev }];
			ll ret = 0;
			for ( auto u : adj[v] ) {
				if ( u == p ) continue;
				if ( prev == 0 ) {
					ll v1 = abs( l[v] - l[u] ) + self( self, u, v, 0 );
					ll v2 = abs( l[v] - r[u] ) + self( self, u, v, 1 );
					ret += max( v1, v2 );
				}
				else {
					ll v1 = abs( r[v] - l[u] ) + self( self, u, v, 0 );
					ll v2 = abs( r[v] - r[u] ) + self( self, u, v, 1 );
					ret += max( v1, v2 );
				}
			}
			return mp[{ v, p, prev }] = ret;
		};

		ll v1 = dfs( dfs, leaf, 0, 0 );
		ll v2 = dfs( dfs, leaf, 0, 1 );

		cout << max( v1, v2 ) << "\n";
	}

	return 0;
}