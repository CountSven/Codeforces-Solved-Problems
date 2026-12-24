#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;

	// vector<int> v;

	// for ( int i = 2; i < n; i++ ) v.push_back( i );

	// int sz = v.size();
	
	// for ( int i = 0; i < ( 1 << sz ); i++ ) {
	// 	int p1 = 1;
	// 	for ( int j = 0; j < sz; j++ ) {
	// 		if ( ( i >> j ) & 1 ) p1 = ( p1 * v[j] ) % n;
	// 		if ( p1 == 0 ) break;
	// 	}
	// 	if ( p1 == 1 ) {
	// 		for ( int j = 0; j < sz; j++ ) {
	// 			if ( ( i >> j ) & 1 ) cout << v[j] << " ";
	// 		}
	// 		cout << "\n";
	// 	}
	// }

	if ( n <= 4 ) {
		cout << 1 << "\n";
		cout << 1 << "\n";
		return 0;
	}

	auto is_prime = [&]( int n ) -> bool {
		for ( int i = 2; i * i <= n; i++ ) {
			if ( n % i == 0 ) return false;
		}
		return true;
	};

	if ( is_prime( n ) ) {
		vector<int> res = { 1 };
		for ( int i = 2; i <= n - 2; i++ ) res.push_back( i );
		cout << res.size() << "\n";
		for ( auto u : res ) cout << u << " "; 
		cout << "\n";
		return 0; 
	}

	vector<int> v(n - 1, 1), res = { 1 };

	for ( int i = 2; i <= n - 2; i++ ) {
		if ( !v[i] || n % i ) continue;
		v[i] = 0;
		for ( int j = i + i; j <= n - 2; j += i ) v[j] = 0;
	}

	long long p = 1;

	for ( int i = 2; i <= n - 2; i++ ) {
		if ( v[i] ) {
			res.push_back( i );
			p = ( p * 1LL * i ) % n;
		}
	}

	if ( ( p * 1LL * ( n - 1 ) ) % n == 1 ) {
		res.push_back( n - 1 );
		p = ( p * ( n - 1 ) ) % n;
	}

	// cout << p << "\n";

	cout << res.size() << "\n";
	for ( auto u : res ) cout << u << " ";
	cout << "\n";

	return 0;
}