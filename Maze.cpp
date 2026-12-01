#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, m, k, s = 0;
	cin >> n >> m >> k;
	vector<vector<char>> c(n, vector<char>(m));
	vector<vector<int>> vis(n, vector<int>(m));

	int sti, stj;

	for ( int i = 0; i < n; i++ ) {
		for ( int j = 0; j < m; j++ ) {
			cin >> c[i][j];
			if ( c[i][j] == '.' ) {
				s++;
				sti = i, stj = j;
			}
		} 
	}

	int need = s - k;

	int dx[] = { 1, -1, 0, 0 };
	int dy[] = { 0, 0, 1, -1 };

	auto dfs = [&](auto&& self, int i, int j) -> void {
		if ( !need ) return;
		need--;
		vis[i][j] = 1;
		for ( int k = 0; k < 4; k++ ) {
			int ni = i + dx[k];
			int nj = j + dy[k];
			if ( min( ni, nj ) < 0 || ni >= n || nj >= m ) continue;
			if ( c[ni][nj] == '#' || vis[ni][nj] ) continue;
			self( self, ni, nj );
		}
	};

	dfs( dfs, sti, stj );

	for ( int i = 0; i < n; i++ ) {
		for ( int j = 0; j < m; j++ ) {
			if ( c[i][j] == '#' ) cout << '#';
			else if ( !vis[i][j] ) cout << 'X';
			else cout << '.';
		}
		cout << "\n";
	}

	return 0;
}