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
		string s;
		cin >> n >> s;

		map<int, int> mp;
		mp[0]++;

		long long sum = 0, res = 0;
		
		s = '#' + s;

		for ( int i = 1; i <= n; i++ ) {
			sum += s[i] - '0';
			res += mp[sum - i]++;
		}

		cout << res << "\n";
	}

	return 0;
}