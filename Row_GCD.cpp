#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, m;
	cin >> n >> m;
	long long a[n], b[m];

	long long g = 0;

	for ( int i = 0; i < n; i++ ) {
		cin >> a[i];
		g = __gcd( g, llabs( a[i] - a[0] ) );
	}

	for ( int i = 0; i < m; i++ ) {
		cin >> b[i];
		cout << __gcd( a[0] + b[i], g ) << " \n"[i + 1 == m];
	}

	return 0;
}