#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, k;
	string s;
	cin >> n >> k >> s;

	string res = string(k, 'z'), cur = "";

	for ( char c : s ) {
		cur += c;
		string tmp = cur;
		while ( tmp.size() < k ) tmp += cur;
		while ( tmp.size() > k ) tmp.pop_back();
		res = min( res, tmp );
	}

	cout << res << "\n";

	return 0;
}