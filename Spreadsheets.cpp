#include<bits/stdc++.h>
using namespace std;

void g( int t )
{
	if ( t ) {
		g( ( t - 1 ) / 26 );
		cout << char( 65 + ( t - 1 ) % 26 );
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;

	while ( n-- ) {
		string s;
		cin >> s;

		int x = 0, y = 0, p = 0;

		if ( s[0] == 'R' && isdigit(s[1]) && s.find('C') != string::npos ) {
			p = 1;

			while ( isdigit(s[p]) ) {
				x = x * 10 + s[p] - '0';
				p++;
			}

			p++;

			while ( p < s.size() ) {
				y = y * 10 + s[p] - '0';
				p++;
			}

			g( y );
			cout << x << '\n';
		}
		else {
			while ( s[p] >= 'A' && s[p] <= 'Z' ) {
				x = x * 26 + s[p] - 64;
				p++;
			}

			while ( p < s.size() ) {
				y = y * 10 + s[p] - '0';
				p++;
			}

			cout << "R" << y << "C" << x << '\n';
		}
	}

	return 0;
}