// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

int hasEdge(int u, int v, unordered_map<int, vector<pair<int, ll>>> &mp){
    int idx = 0;
    for (auto [x, cost] : mp[v]){
        if (x == u){
            return idx;
        }
        idx++;
    }
    return -1;
}

void solve() {
    int n, m; cin >> n >> m;
    unordered_map<int, vector<pair<int, ll>>> mp;
    for (int i = 0; i < m; ++i){
        int a, b, c; cin >> a >> b >> c;
        mp[a].push_back({b, c});
        mp[b].push_back({a, c});
    }
    ll max_path = 0;
    vector<int> p(n);
    for (int i = 0; i < n; ++i){
        p[i] = i + 1;
    }
    
    do {
        ll path = 0;
        // for each permutation of nodes

        for (int i = 1; i < n; ++i){
            int u = p[i-1];
            int v = p[i];
            int idx = hasEdge(u, v, mp);
            if (idx != -1){
                path += mp[v][idx].second;
            } else {
                path = 0; // reset (not starting from prev u)
            }
            max_path = max(max_path, path);
        }

    } while (next_permutation(p.begin(), p.end()));


    cout << max_path << endl;
}

int main() {
    fast_io;
    //int t = 1;
    //cin >> t;
    //while (t--) {
    solve();
    //}
    return 0;
}