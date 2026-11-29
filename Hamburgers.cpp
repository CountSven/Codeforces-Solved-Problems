#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string s;
	ll na, nb, nc, pa, pb, pc, r;
	cin >> s >> na >> nb >> nc >> pa >> pb >> pc >> r;
	
	ll cta = count( s.begin(), s.end(), 'B' );
	ll ctb = count( s.begin(), s.end(), 'S' );
	ll ctc = count( s.begin(), s.end(), 'C' );

	auto check = [&]( ll mid ) {
		ll cura = mid * cta;
		ll curb = mid * ctb;
		ll curc = mid * ctc;

		cura = max( 0LL, cura - na );
		curb = max( 0LL, curb - nb );
		curc = max( 0LL, curc - nc );

		ll tot = cura * pa + curb * pb + curc * pc;

		return tot <= r;
	};

	ll low = 0, high = 2e12, res = 0;

	while ( low <= high ) {
		ll mid = low + ( high - low ) / 2;
		if ( check( mid ) ) {
			res = mid;
			low = mid + 1;
		}
		else high = mid - 1;
	}

	cout << res << "\n";

	return 0;
}