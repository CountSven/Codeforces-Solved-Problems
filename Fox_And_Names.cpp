#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<string> v(n);
    
    for (int i = 0; i < n; i++) cin >> v[i];
    
    int f = 1;
    
    vector<vector<int>> adj(28);
    
    for (int i = 0; i + 1 < n; i++) {
        int j = 0;
        while (j < v[i].size() && j < v[i + 1].size() && v[i + 1][j] == v[i][j]) j++;
        if (j == v[i + 1].size() && j < v[i].size()) f = 0;
        else if (j < v[i].size() && j < v[i + 1].size()) {
            adj[v[i][j] - 'a'].push_back(v[i + 1][j] - 'a');
        }
    }
    
    vector<int> vis(28), ord;
    
    auto dfs = [&](auto&& self, int v) -> bool {
        if (vis[v] == 2) return true;
        if (vis[v] == 1) return false;
        vis[v] = 1;
        for (auto u : adj[v]) {
            if (!(self(self, u))) return false;
        }
        vis[v] = 2;
        ord.push_back(v);
        return true;
    };
    
    for (int i = 0; i < 26; i++) f &= dfs(dfs, i);
    
    if (!f) cout << "Impossible" << "\n";
    else {
        reverse(ord.begin(), ord.end());
        for (int i = 0; i < 26; i++) cout << (char)(ord[i] + 'a');
        cout << "\n";
    }
    
    return 0;
}