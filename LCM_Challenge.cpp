#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;
	
	long long res = 0;

	for ( long long i = 0; i < min( n, 50 ); i++ ) {
		for ( long long j = i; j < min( n, 50 ); j++ ) {
			for ( long long k = j; k < min( n, 50 ); k++ ) {
				long long cur = lcm( n - i, lcm( n - j, n - k ) );
				res = max( res, cur );
			}
		}
	}

	cout << res << "\n";

	return 0;
}