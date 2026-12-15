#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 998244353;
const ll N = 1e6 + 6;
ll fact[N], invfact[N];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	auto binpow = [&]( ll a, ll b ) -> ll {
		ll ret = 1;
		while ( b ) {
			if ( b & 1 ) ret = ( ret * a ) % MOD;
			a = ( a * a ) % MOD;
			b >>= 1;
		}
		return ret;
	};

	fact[0] = 1;
	for ( ll i = 1; i < N; i++ ) fact[i] = ( fact[i - 1] * i ) % MOD;

	invfact[N - 1] = binpow( fact[N - 1], MOD - 2 );
	for ( ll i = N - 2; i >= 0; i-- ) invfact[i] = ( invfact[i + 1] * ( i + 1 ) ) % MOD;

	auto ncr = [&]( ll n, ll r ) -> ll {
		if ( n < r ) return 0;
		ll a = ( invfact[r] * invfact[n - r] ) % MOD;
		ll b = ( a * fact[n] ) % MOD;
		return b; 
	};

	// int t;
	// cin >> t;

	// while ( t-- ) {
	// 	ll n;
	// 	cin >> n;
		
	// 	ll res = 0;
		
	// 	map<ll, ll> mp;

	// 	for ( ll i = 1; i <= n; i++ ) {
	// 		for ( ll j = i; j <= n; j++ ) {
	// 			ll cur = ncr( j, i ) % MOD;
	// 			res ^= cur;
	// 			mp[cur]++;
	// 		}
	// 	}

	// 	cout << n << " -> ";
	// 	for ( auto [x, y] : mp ) {
	// 		if ( y & 1 ) cout << x << " ";
	// 	}
	// 	cout << "\n";

	// 	cout << res << "\n";
	// }

	// for ( int i = 1; i <= 20; i++ ) cout << i << "\n";

	// cout << ncr( 20, 10 ) << "\n";

	vector<ll> ans(N);

	ans[1] = 1;

	for ( ll i = 2; i < N; i += 2 ) {
		ans[i] = ans[i - 2] ^ ( ncr( i, i / 2 ) % MOD );
		ans[i + 1] = ans[i] ^ 1;
		// if ( ( ans[i] + 1 ) != ( ans[i] ^ 1 ) ) cout << "Wrong" << "\n";
	}

	// for ( int i = 1; i < N; i++ ) cout << ans[i] << "\n";

	int t;
	cin >> t;

	while ( t-- ) {
		ll n;
		cin >> n;
		cout << ans[n] << "\n";
	}

	return 0;
}