#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, k;
	cin >> n >> k;
	vector<vector<int>> adj(n);

	for ( int i = 0, u, v; i < n - 1; i++ ) {
		cin >> u >> v;
		u--, v--;
		adj[u].push_back( v );
		adj[v].push_back( u );
	}

	vector<int> sz(n), dis(n, 1e9), good(n), have(n);

	auto dfs = [&]( auto&& self, int v, int p ) -> void {
		sz[v] = 1;
		for ( auto u : adj[v] ) {
			if ( u == p ) continue;
			self( self, u, v );
			sz[v] += sz[u];
		}
	};
	dfs( dfs, 0, -1 );

	queue<int> q;
	q.push( 0 );
	dis[0] = 0;

	while ( q.size() ) {
		int v = q.front();
		q.pop();
		for ( auto u : adj[v] ) {
			if ( dis[v] + 1 < dis[u] ) {
				dis[u] = dis[v] + 1;
				q.push( u );
			}
		}
	}

	vector<pair<int, int>> val(n);

	for ( int i = 0; i < n; i++ ) val[i] = { sz[i] - dis[i], i };

	sort( val.rbegin(), val.rend() );

	for ( int i = 0; i < n - k; i++ ) good[val[i].second] = 1;

	// for ( int i = 0; i < n; i++ ) {
	// 	if ( good[i] ) cout << i + 1 << " ";
	// }
	// cout << "\n";

	auto dfs1 = [&]( auto&& self, int v, int p ) -> void {
		if ( !good[v] ) have[v] = 1;
		for ( auto u : adj[v] ) {
			if ( u == p ) continue;
			self( self, u, v );
			have[v] += have[u];
		}
	};
	dfs1( dfs1, 0, -1 );

	long long res = 0;

	for ( int i = 0; i < n; i++ ) {
		// cout << have[i] << " ";
		if ( good[i] ) res += have[i];
	}
	// cout << "\n";

	cout << res << "\n";

	return 0;
}