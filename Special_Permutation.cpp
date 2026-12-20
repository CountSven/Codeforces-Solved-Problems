#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
    
        if (n < 4) cout << -1 << "\n";
        else {
            for (int i = n; i >= 1; i--) {
                if (i % 2) cout << i << " ";
            }
            cout << 4 << " " << 2 << " ";
            for (int i = 6; i <= n; i += 2) cout << i << " ";
            cout << "\n";
        }
    }
    
    return 0;
}