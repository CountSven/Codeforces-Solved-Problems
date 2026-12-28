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
		vector<ll> a(n + 1), v;

		ll res = 0;

		for ( int i = 1; i <= n; i++ ) {
			cin >> a[i];
			if ( i & 1 ) res += a[i];
		}

		auto givesum = [&](){
			ll cur = -1e18, best = -1e18;
			for ( auto u : v ) {
				cur = max( cur + u, u );
				best = max( best, cur );
			}
			return best;
		};

		for ( int i = 1; i + 1 <= n; i += 2 ) v.push_back( a[i + 1] - a[i] );

		ll s1 = givesum();

		v.clear();

		for ( int i = 2; i + 1 <= n; i += 2 ) v.push_back( a[i] - a[i + 1] );
	
		ll s2 = givesum();

		res += max( { 0LL, s1, s2 } );

		cout << res << "\n";
	}

	return 0;
}