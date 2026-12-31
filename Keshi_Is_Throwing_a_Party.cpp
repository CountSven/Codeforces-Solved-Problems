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
		vector<pair<int, int>> v(n);

		for ( auto& [x, y] : v ) cin >> y >> x;

		auto check = [&]( int mid ) -> bool {
			int cnt = 0, sreq = 0, greq = mid - 1;
			for ( auto [x, y] : v ) {
				if ( x >= sreq && y >= greq ) {
					cnt++;
					sreq++;
					greq--;
				}
				if ( cnt == mid ) return true;
			}
			return false;
		};

		int l = 1, r = n, res = 1;
		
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