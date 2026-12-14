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
        ll dp[n + 1][4];

        for ( int i = 1; i <= n; i++ ) cin >> dp[i][0];

        for ( int i = n; i >= 1; i-- ) {
            if ( dp[i][0] != -1 ) dp[i][1] = dp[i][0];
            else {
                if ( i == n ) dp[i][0] = 1e9;
                else dp[i][0] = dp[i + 1][0];
                dp[i][1] = 1e9;
            }
        }

        // for ( int i = 1; i <= n; i++ ) cout << ( dp[i][0] == 1e9 ? 0 : dp[i][0] ) << " \n"[i == n];
        // for ( int i = 1; i <= n; i++ ) cout << ( dp[i][1] == 1e9 ? 0 : dp[i][1] ) << " \n"[i == n];
    
        dp[n][2] = dp[n][0];
        dp[n][3] = dp[n][1];

        for ( int i = n - 1; i >= 1; i-- ) {
            ll v = dp[i][0];
            if ( dp[i][0] <= dp[i + 1][0] ) v = dp[i][0] + dp[i + 1][2];
            if ( dp[i][0] <= dp[i + 1][1] ) v = max( v, dp[i][0] + dp[i + 1][3] );
            dp[i][2] = v;
            v = dp[i][1];
            if ( dp[i][1] <= dp[i + 1][0] ) v = dp[i][1] + dp[i + 1][2];
            if ( dp[i][1] <= dp[i + 1][1] ) v = max( v, dp[i][1] + dp[i + 1][3] );
            dp[i][3] = v;
            // cout << i << " -> " << dp[i][2] << " | " << dp[i][3] << "\n"; 
        }

        ll res = 0;

        for ( int i = 1; i <= n; i++ ) res = max( res, max( dp[i][2], dp[i][3] ) );

        cout << res << "\n"; 
    }

    return 0;
}