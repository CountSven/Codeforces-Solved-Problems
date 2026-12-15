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
		string s;
		cin >> n >> s;

		auto solve = [&](){
			if ( count( s.begin(), s.end(), 'A' ) == n ) {
				cout << -1 << "\n";
				return;
			}

			for ( int i = 0; i + 1 < n; i++ ) {
				if ( s[i] == 'B' && s[i] == s[i + 1] ) {
					cout << -1 << "\n";
					return;
				}
			}

			int a[n];

			int j = 1, last;

			for ( int i = 0; i < n; i++ ) {
				if ( s[i] == 'B' ) {
					a[i] = j++;
					last = i;
				}
			}

			for ( int i = last + 1; i < n; i++ ) {
				if ( s[i] == 'A' ) a[i] = j++;
			}
			
			for ( int i = last - 1; i >= 0; i-- ) {
				if ( s[i] == 'A' ) a[i] = j++;
			}

			for ( int i = 0; i < n; i++ ) cout << a[i] << " \n"[i == n - 1];
		};
		solve();
	}

	return 0;
}