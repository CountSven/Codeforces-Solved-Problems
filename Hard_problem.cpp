#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;
	int c[n + 1];
	string s[n + 1];

	for ( int i = 1; i <= n; i++ ) cin >> c[i];

	for ( int i = 1; i <= n; i++ ) cin >> s[i];

	ll dp[n + 1][2];

	dp[1][0] = 0;
	dp[1][1] = c[1];

	for ( int i = 2; i <= n; i++ ) {
		dp[i][0] = dp[i][1] = 2e16;
		string r1 = s[i - 1], r2 = s[i];
		reverse( r1.begin(), r1.end() );
		reverse( r2.begin(), r2.end() );
		if ( s[i] >= s[i - 1] ) dp[i][0] = dp[i - 1][0];
		if ( s[i] >= r1 ) dp[i][0] = min( dp[i][0], dp[i - 1][1] );
		if ( r2 >= s[i - 1] ) dp[i][1] = c[i] + dp[i - 1][0];
		if ( r2 >= r1 ) dp[i][1] = min( dp[i][1], c[i] + dp[i - 1][1] );
		dp[i][0] = min( dp[i][0], (long long)2e16 );
		dp[i][1] = min( dp[i][1], (long long)2e16 );
	}

	ll res = min( dp[n][0], dp[n][1] );

	if ( res == 2e16 ) cout << -1 << "\n";
	else cout << res << "\n";

	return 0;
}