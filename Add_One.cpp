#include <bits/stdc++.h>

using namespace std;

const int N = 2e5, MOD = 1e9 + 7;
int dp[10][N + 1];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	for (int i = 0; i < 10; i++) dp[i][0] = 1;

	for (int j = 1; j <= N; j++) {
		for (int i = 0; i < 9; i++) dp[i][j] = dp[i + 1][j - 1];
		dp[9][j] = (dp[1][j - 1] + dp[0][j - 1]) % MOD;
	}

	int t;
	cin >> t;

	while (t--) {
		int n, m;
		cin >> n >> m;

		int res = 0;

		while (n) {
			res = ( res + dp[n % 10][m] ) % MOD;
			n /= 10;
		}

		cout << res << "\n";
	}

	return 0;
}