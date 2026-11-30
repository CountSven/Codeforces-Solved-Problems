#include<bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, k, d;
	cin >> n >> k >> d;

	vector<int> dp1(n + 1), dp2(n + 1);

	dp1[0] = 1;

	for ( int i = 1; i <= n; i++ ) {
		for ( int j = 1; j <= k; j++ ) {
			if ( i - j >= 0 ) dp1[i] = ( dp1[i] + dp1[i - j] ) % MOD;
		}
	}

	dp2[0] = 1;

	for ( int i = 1; i <= n; i++ ) {
		for ( int j = 1; j < d; j++ ) {
			if ( i - j >= 0 ) dp2[i] = ( dp2[i] + dp2[i - j] ) % MOD;
		}
	}

	cout << ( dp1[n] - dp2[n] + MOD ) % MOD << "\n";

	return 0;
}