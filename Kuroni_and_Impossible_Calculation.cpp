#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, m;
	cin >> n >> m;
	vector<int> a(n), cnt(m + 1), tot(m);

	for ( int i = 0; i < n; i++ ) cin >> a[i];

	sort( a.begin(), a.end() );

	for ( int i = 0; i < n; i++ ) {
		for ( int j = 0; j <= min( m, a[i] ); j++ ) {
			int need = ( a[i] - j ) % m;
			tot[need] += cnt[j];
		}
		cnt[a[i] % m]++;
	}

	auto fastexp = [&]( int a, int b ) {
		int ret = 1;
		while ( b ) {
			if ( b % 2 ) ret = ( ret * a ) % m;
			a = ( a * 1LL * a ) % m;
			b /= 2;
		}
		return ret;
	};

	int res = 1;

	for ( int i = 0; i < m; i++ ) {
		// cout << i << " -> " << tot[i] << "\n";
		res = ( res * fastexp( i, tot[i] ) ) % m;
	}

	cout << res << "\n";	 

	return 0;
}