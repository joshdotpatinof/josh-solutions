// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

const ll MOD = 998244353;

bool willCollide(int wi, int wj, int bi, int bj){
    if (wi == bi and wj == bj){
        return true;
    }
    return false;
}

ll solver(int wi, int wj, int bi, int bj, ll rem, const vector<string> &g, const int n, const int m){
    if (wi == 0 and wj == 0 and bi == n-1 and bj == 0 and rem == 0){
        // base case
        return 1;
    }
    // insert dp soon

    ll ans = 0;

    if (rem % 2 != 0){
        // white
        if (wi > 0 and (g[wi-1][wj] != '#') and !willCollide(wi-1, wj, bi, bj)) ans = (ans + solver(wi-1, wj, bi, bj, rem-1, g, n, m)) % MOD; 
        if (wj > 0 and (g[wi][wj-1] != '#') and !willCollide(wi, wj-1, bi, bj)) ans = (ans + solver(wi, wj-1, bi, bj, rem-1, g, n, m)) % MOD;
        
    } else {
        // black
        if (bi < (n-1) and (g[bi + 1][bj] != '#') and !willCollide(wi, wj, bi+1, bj)) ans = (ans + solver(wi, wj, bi+1, bj, rem-1, g, n, m)) % MOD;
        if (bj > 0 and (g[bi][bj-1] != '#') and !willCollide(wi, wj, bi, bj-1)) ans = (ans + solver(wi, wj, bi, bj-1, rem-1, g, n, m)) % MOD;
    }
    

    return ans;
}

void solve() {
    ll n, m;
    while (cin >> n >> m and n and m){
        vector<string>g(n);
        for (auto &x : g) cin >> x;

        cout << solver(n-1, m-1, 0, m-1, 2 * (n + m - 2), g, n, m) << endl;
    }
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