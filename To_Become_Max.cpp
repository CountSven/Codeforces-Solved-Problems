#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while ( t-- ) {
		int n, k;
		cin >> n >> k;
		int a[n];

		for ( int i = 0; i < n; i++ ) cin >> a[i];

		auto check = [&]( int x ) {
			for ( int i = 0; i < n; i++ ) {
				int cur = 0, need = x;
				for ( int j = i; j < n; j++ ) {
					if ( a[j] >= need ) break;
					cur += need - a[j];
					need--;
					if ( j == n - 1) cur = 2e9;
					if ( cur > k ) break; 
				}
				if ( cur <= k ) return true;
			}
			return false;
		};

		int l = 1, r = 1e9, res = 1;

		while ( l <= r ) {
			int mid = l + ( r - l ) / 2;
			if ( check( mid ) ) {
				res = mid;
				l = mid + 1;
			}
			else r = mid - 1;
		}

		cout << res << "\n";
	}

	return 0;
}