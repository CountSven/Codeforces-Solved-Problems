#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string s;
	cin >> s;

	int n = s.size();

	set<pair<int, int>> st;
	map<int, int> mp;

	for ( int i = 0; i < n; i++ ) {
		int v = s[i] - 'a';
		st.insert( { v, i } );
		mp[i] = v;
	}

	int q;
	cin >> q;

	while ( q-- ) {
		int tp;
		cin >> tp;

		if ( tp == 1 ) {
			int pos;
			char c;
			cin >> pos >> c;
			pos--;
			int v = mp[pos];
			st.erase( { v, pos } );
			v = c - 'a';
			st.insert( { v, pos } );
			mp[pos] = v;
		}
		else {
			int l, r;
			cin >> l >> r;
			l--, r--;
			int cnt = 0;
			for ( int i = 0; i < 26; i++ ) {
				auto it = st.lower_bound( { i, l } );
				if ( it == st.end() ) continue;
				auto [x, y] = *it;
				if ( x != i || y > r ) continue;
				// cout << x << " " << y << "\n";
				cnt++;
			}
			cout << cnt << "\n";
		}
	}

	return 0;
}