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

		long long res = 1;

		while ( n ) {
			int d = n % 10;
			n /= 10;
			int tot = ( ( d + 2 ) * ( d + 1 ) ) / 2;
			res *= tot;
		}

		cout << res << "\n";
	}

	return 0;
}