#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	const int N = 2e5 + 8;
	vector<int> pr(N, 1), v;

	pr[0] = pr[1] = 0;

	for ( int i = 2; i * i <= N; i++ ) {
		if ( !pr[i] ) continue;
		for ( int j = i * i; j < N; j += i ) pr[j] = 0;
	}

	for ( int i = 1; i < N; i++ ) {
		if ( pr[i] ) v.push_back( i );
	}

	// for ( auto u : v ) cout << u << "\n";

	int n;
	cin >> n;
	
	map<int, vector<int>> mp;

	for ( int i = 0, x; i < n; i++ ) {
		cin >> x;
		for ( auto u : v ) {
			if ( 1LL * u * u > x ) break;
			int cnt = 0;
			while ( x % u == 0 ) {
				x /= u;
				cnt++;
			}
			if ( cnt ) mp[u].push_back( cnt );
		}
		if ( x > 1 ) mp[x].push_back( 1 );
	}

	long long res = 1;

	for ( auto &[x, y] : mp ) {
		if ( y.size() < n - 1 ) continue;
		sort( y.begin(), y.end() );
		int idx = ( (int)y.size() == n );
		int cnt = y[idx];
		// cout << x << " " << cnt << "\n";
		while ( cnt-- ) res *= 1LL * x;
	}

	cout << res << "\n";

	return 0;
}