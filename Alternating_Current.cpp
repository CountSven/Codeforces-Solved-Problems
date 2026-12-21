#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string s;
	cin >> s;

	vector<char> st;

	for ( int i = 0; i < s.size(); i++ ) {
		if ( st.size() && s[i] == st.back() ) st.pop_back();
		else st.push_back( s[i] );
	}

	cout << ( !st.size() ? "Yes" : "No" ) << "\n";

	return 0;
}