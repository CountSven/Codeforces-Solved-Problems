#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while ( t-- ) {
		int n, x;
		cin >> n >> x;
		
		int dx = 0;

		for ( int i = 0, u, v; i < n - 1; i++ ) {
			cin >> u >> v;
			if ( u == x || v == x ) dx++;
		}

		if ( dx == 1 || n <= 2 ) cout << "Ayush" << "\n";
		else {
			n--;
			if ( n % 2 ) cout << "Ayush" << "\n";
			else cout << "Ashish" << "\n";
		}
	}

	return 0;
}