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

		while ( k > 3 ) {
			cout << 1 << " ";
			n--, k--;
		}

		auto show = [&]( int a, int b, int c ) {
			cout << a << " " << b << " " << c << "\n";
		};

		if ( n % 2 ) show( n / 2, n / 2, 1 );
		else if ( n % 4 == 0 ) show( n / 2, n / 4, n / 4 );
		else show( 2, ( n - 2 ) / 2, ( n - 2 ) / 2 ); 
	}

	return 0;
}