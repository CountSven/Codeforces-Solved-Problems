#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while ( t-- ) {
		int n, k, z;
		cin >> n >> k >> z;
		long long a[n], pref[n];

		for ( int i = 0; i < n; i++ ) {
			cin >> a[i];
			pref[i] = a[i];
			if ( i ) pref[i] += pref[i - 1];
		}

		long long sum = a[0], best = a[0];
		
		for ( int i = 1; i < n; i++ ) {
			if ( !k ) break;
			sum += a[i];
			best = max( best, sum );
			k--;
			long long ext = 0; 
			int tmp = k, bw = min( z, k ), cur = 1;
			while ( 1 ) {
				if ( cur % 2 && ( !bw || !tmp ) ) break;
				else if ( cur % 2 == 0 && !tmp ) break;
				else {
					if ( cur % 2 ) {
						ext += a[i - 1];
						bw--;
					}
					else ext += a[i];
					tmp--;
					int idx = ( cur % 2 ) ? i - 1 : i;
					long long add = pref[idx + tmp] - pref[idx];
					// cout << i << " " << best << "\n";
					best = max( best, sum + ext + add );  
					cur++;
				}
			}
		}

		cout << best << "\n";
	}

	return 0;
}