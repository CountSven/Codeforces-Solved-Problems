#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while ( t-- ) {
		int n;
		cin >> n;
		vector<int> a(n + 1), par(n + 1), sz(n + 1, 1);

		for ( int i = 1; i <= n; i++ ) cin >> a[i];

		iota( par.begin() + 1, par.end(), 1 );

		auto get = [&]( auto&& self, int v ) -> int {
			if ( v == par[v] ) return v;
			return par[v] = self( self, par[v] );
		};

		auto unite = [&]( int a, int b ) -> void {
			a = get( get, a );
			b = get( get, b );
			if ( a != b ) {
				if ( sz[a] < sz[b] ) swap( a, b );
				par[b] = a;
				sz[a] += sz[b];
			}
		};

		for ( int i = 1; i <= n; i++ ) unite( a[i], i );

		set<int> st;

		for ( int i = 1; i <= n; i++ ) st.insert( get( get, i ) );

		int mn = st.size();

		set<pair<int, int>> have;

		int cnt = 0;

		for ( int i = 1; i <= n; i++ ) {
			have.insert( { a[i], i } );
			if ( have.find( { i, a[i] } ) != have.end() ) cnt++;
		}

		if ( cnt ) mn = mn - cnt + 1;

		cout << mn << " " << (int)st.size() << "\n";
	}

	return 0;
}