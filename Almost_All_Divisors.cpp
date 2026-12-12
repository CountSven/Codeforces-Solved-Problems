#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	vector<ll> pr(1e6 + 3, 1);

	pr[0] = pr[1] = 0;

	for ( ll i = 2; i * i <= 1e6; i++ ) {
		if ( !pr[i] ) continue;
		for ( ll j = i * i; j <= 1e6; j += i ) pr[j] = 0;  
	}

	int t;
	cin >> t;

	while ( t-- ) {
		int n;
		cin >> n;
		ll d[n];

		for ( int i = 0; i < n; i++ ) cin >> d[i];

		sort( d, d + n );

		auto solve = [&](){
			if ( n == 1 ) {
				if ( pr[d[0]] ) cout << d[0] * d[0] << "\n";
				else cout << -1 << "\n";
				return;
			}

			set<ll> st;

			for ( int l = 0, r = n - 1; l <= r; l++, r-- ) {
				st.insert( { d[l] * d[r] } );
				if ( st.size() > 1 ) {
					cout << -1 << "\n";
					return;
				}
			}

			ll x = *st.begin(), cnt = 0;

			for ( ll i = 2; i * i <= x; i++ ) {
				if ( x % i ) continue;
				cnt++;
				if ( i != ( x / i ) ) cnt++;
				if ( cnt > n ) {
					cout << -1 << "\n";
					return;
				}
			}

			if ( cnt == n ) cout << x << "\n";
			else cout << -1 << "\n";
		};
		solve();
	}

	return 0;
}