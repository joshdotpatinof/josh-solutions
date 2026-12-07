// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    int n; cin >> n;
    vector<vector<int>> g(101, vector<int>(101, 0));
    for (int k = 0; k < n; ++k){
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        for (int i = a; i < b; ++i){
            for (int j = c; j < d; ++j){
                g[i][j] = 1;
            }
        }
    }

    int ans = 0;
    for (int i = 0; i < 101; ++i){
        for (int j = 0; j < 101; ++j){
            ans += g[i][j];
        }
    }
    cout << ans << endl;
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