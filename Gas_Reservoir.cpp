#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while ( t-- ) {
		int x, y, z;
		cin >> x >> y >> z;
		swap( x, z );
		swap( y, z );

		vector<vector<vector<char>>> c( x, vector<vector<char>>( y, vector<char>( z ) ) );
		vector<vector<vector<int>>> vis( x, vector<vector<int>>( y, vector<int>( z ) ) );
		vector<vector<vector<int>>> num( x, vector<vector<int>>( y, vector<int>( z ) ) );

		for ( int i = 0; i < x; i++ ) {
			for ( int j = 0; j < y; j++ ) {
				for ( int k = 0; k < z; k++ ) cin >> c[i][j][k];
			}
		}

		// for ( int i = 0; i < x; i++ ) {
		// 	for ( int j = 0; j < y; j++ ) {
		// 		for ( int k = 0; k < z; k++ ) cout << c[i][j][k];
		// 		cout << "\n";
		// 	}
		// 	cout << "\n";
		// }
		// cout << "\n";

		map<int, int> mp;

		int id = 0, len = 0;

		vector<int> dx = { 0, 0, 0, 0, 1, -1 };
		vector<int> dy = { 0, 0, 1, -1, 0, 0 };
		vector<int> dz = { 1, -1, 0, 0, 0, 0 };

		auto dfs = [&]( auto&& self, int i, int j, int k ) -> void {
			vis[i][j][k] = 1;
			num[i][j][k] = id;
			len++;
			for ( int a = 0; a < 6; a++ ) {
				int ni = i + dx[a];
				int nj = j + dy[a];
				int nk = k + dz[a];
				if ( min( { ni, nj, nk } ) < 0 || ni >= x || nj >= y || nk >= z ) continue;
				if ( c[ni][nj][nk] == '#' || vis[ni][nj][nk] ) continue;
				self( self, ni, nj, nk );
			}
		};

		for ( int i = 0; i < x; i++ ) {
			for ( int j = 0; j < y; j++ ) {
				for ( int k = 0; k < z; k++ ) {
					if ( c[i][j][k] == '#' || vis[i][j][k] ) continue;
					++id;
					len = 0;
					dfs( dfs, i, j, k );
					mp[id] = len;
				}
			}
		}

		int res = 0;

		for ( int j = 0; j < y; j++ ) {
			for ( int k = 0; k < z; k++ ) {
				int cur = 0;
				set<int> st;
				for ( int i = 0; i < x; i++ ) {
					if ( c[i][j][k] == '#' ) continue;
					if ( st.find( num[i][j][k] ) != st.end() ) continue;
					cur += mp[num[i][j][k]];
					st.insert( num[i][j][k] );
				}
				res = max( res, cur );
			}
		}

		cout << res << "\n";
	}

	return 0;
}