#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;
	ll a[n], b[n];

	for ( int i = 0; i < n; i++ ) cin >> a[i];
	for ( int i = 0; i < n; i++ ) cin >> b[i];

	ll dp[n][n];

	for ( int i = n - 1; i >= 0; i-- ) {
		for ( int j = i; j < n; j++ ) {
			if ( i == j ) dp[i][j] = a[i] * b[j];
			else if ( i + 1 == j ) dp[i][j] = a[i] * b[j] + b[i] * a[j];
			else dp[i][j] = a[i] * b[j] + b[i] * a[j] + dp[i + 1][j - 1];
		}
	}

	ll pref[n];

	for ( int i = 0; i < n; i++ ) {
		pref[i] = a[i] * b[i];
		if ( i ) pref[i] += pref[i - 1];
	}

	ll res = pref[n - 1];

	for ( int i = 0; i < n; i++ ) {
		for ( int j = i + 1; j < n; j++ ) {
			ll cur = dp[i][j];
			if ( i ) cur += pref[i - 1];
			if ( j + 1 < n ) cur += pref[n - 1] - pref[j];
			res = max( res, cur );
		}
	}

	cout << res << "\n";

	return 0;
}