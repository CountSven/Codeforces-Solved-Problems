#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;
	
	while ( t-- ) {
		string s;
		cin >> s;
		ll pos;
		cin >> pos;

		ll n = s.size(), cur = 0, last = 0, cnt = 0;
		ll tmp = n;

		while ( cur < pos ) {
			last = cur;
			cur += tmp;
			cnt++;
			tmp--;
		}

		// cout << cur << " " << cnt << " " << last << "\n";

		pos -= last;

		ll rem = cnt - 1;

		vector<char> stk;

		for ( char c : s ) {
			while ( stk.size() && rem && stk.back() > c ) {
				stk.pop_back();
				rem--;
			}
			stk.push_back( c );
		}

		while ( rem-- ) stk.pop_back();

		cout << stk[pos - 1];
	}
	cout << "\n";

	return 0;
}