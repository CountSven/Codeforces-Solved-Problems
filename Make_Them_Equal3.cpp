#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	vector<int> tot(1005, 50);

	tot[1] = 0;

	for ( int i = 1; i <= 1000; i++ ) {
		for ( int j = 1; j <= i; j++ ) {
			int add = i / j;
			if ( i + add <= 1000 ) tot[i + add] = min( tot[i + add], tot[i] + 1 );
		} 
	}

	// int mx = 0;

	// for ( int i = 1; i <= 1000; i++ ) {
	// 	int tmp = i, cur = 1, cnt = 0;
	// 	while ( cur <= tmp ) {
	// 		cur *= 2;
	// 		cnt++;
	// 	}
	// 	cur /= 2;
	// 	cnt--;
	// 	tmp -= cur;
	// 	cnt += __builtin_popcount( tmp );
	// 	mx = max( mx, tot[i] );
	// 	// cout << i << " -> " << cnt << " " << tot[i] << "\n";
	// 	// if ( cnt < tot[i] ) cout << "Wrong" << "\n";
	// }

	// cout << mx << "\n";

	int t;
	cin >> t;

	while ( t-- ) {
		int n, k;
		cin >> n >> k;
		vector<int> b(n), w, c;

		for ( int i = 0; i < n; i++ ) {
			cin >> b[i];
			b[i] = tot[b[i]];
		}

		int initial = 0;

		for ( int i = 0, x; i < n; i++ ) {
			cin >> x;
			if ( b[i] ) {
				w.push_back( b[i] );
				c.push_back( x );
			}
			else initial += x;
		}

		if ( !w.size() ) {
			cout << initial << "\n";
			continue;
		}

		n = w.size();

		k = min( n * 20, k );

		// for ( auto u : w ) cout << u << " ";
		// cout << "\n";
		// for ( auto u : c ) cout << u << " ";
		// cout << "\n";

		vector<vector<int>> dp( n + 1, vector<int>( k + 1, 0 ) );

		for ( int i = 1; i <= n; i++ ) {
			for ( int j = 1; j <= k; j++ ) {
				dp[i][j] = dp[i - 1][j];
				if ( j - w[i - 1] >= 0 ) dp[i][j] = max( dp[i][j], c[i - 1] + dp[i - 1][j - w[i - 1]] );
			}
		}

		cout << initial + dp[n][k] << "\n";
	}

	return 0;
}