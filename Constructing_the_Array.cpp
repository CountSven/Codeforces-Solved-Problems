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
		int a[n + 1];

		multiset<array<int, 3>> mst;

		mst.insert( { n, -1, n } );

		int cur = 1;

		while ( mst.size() ) {
			auto [len, st, en] = *mst.rbegin();
			mst.erase( *mst.rbegin() );
			st = -st;
			// cout << len << " " << st << " " << en << "\n";
			int mid;
			if ( len % 2 ) mid = ( st + en ) / 2;
			else mid = ( st + en - 1 ) / 2;
			a[mid] = cur++;
			int l = st, r = mid - 1;
			if ( l <= r ) mst.insert( { r - l + 1, -l, r } );
			l = mid + 1, r = en;
			if ( l <= r ) mst.insert( { r - l + 1, -l, r } );
		}

		for ( int i = 1; i <= n; i++ ) cout << a[i] << " \n"[i == n];
	}

	return 0;
}