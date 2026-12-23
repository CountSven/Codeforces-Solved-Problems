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
		vector<vector<pair<int, int>>> adj(n + 1);

		int f = 0;

		for ( int i = 1, u, v; i <= n; i++ ) {
			cin >> u >> v;
			if ( u == v ) f = 1;
			adj[u].push_back( { v, i } );
			adj[v].push_back( { u, i } );
		}


		for ( int i = 1; i <= n; i++ ) {
			if ( adj[i].size() != 2 ) {
				f = 1;
				break;
			}
		}

		if ( f ) {
			cout << "NO" << "\n";
			continue;
		}

		vector<int> vis(n + 1), col(n + 1);

		auto dfs = [&]( auto&& self, int v ) -> void {
			if ( f ) return;
			vis[v] = 1;
			auto [u1, id1] = adj[v][0];
			auto [u2, id2] = adj[v][1];
			if ( !col[id1] && !col[id2] ) {
				col[id1] = 1;
				col[id2] = 2;
			}
			else if ( !col[id1] ) {
				if ( col[id2] == 1 ) col[id1] = 2;
				else col[id1] = 1;
			}
			else if ( !col[id2] ) {
				if ( col[id1] == 1 ) col[id2] = 2;
				else col[id2] = 1;
			}
			else {
				if ( col[id1] == col[id2] ) {
					f = 1;
					return;
				}
			}
			if ( !vis[u1] ) self( self, u1 );
			if ( !vis[u2] ) self( self, u2 );
		};

		for ( int i = 1; i <= n; i++ ) {
			// cout << i << " -> ";
			// auto [u1, id1] = adj[i][0];
			// auto [u2, id2] = adj[i][1];
			// cout << u1 << " " << id1 << " | " << u2 << " " << id2 << "\n";
			if ( !vis[i] ) dfs( dfs, i );
		}

		for ( int i = 1; i <= n; i++ ) {
			if ( !col[i] ) {
				f = 1;
				break;
			}
		}

		if ( f ) cout << "NO" << "\n";
		else cout << "YES" << "\n";
	}

	return 0;
}