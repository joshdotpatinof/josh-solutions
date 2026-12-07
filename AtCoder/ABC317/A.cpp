// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    
    int n, h, x; cin >> n >> h >> x;
    vector<int> p(n); for (auto &y: p) cin >> y;
    for (int i = 0; i < n; ++i){
        if (h + p[i] >= x){
            cout << i + 1 << endl;
            return;
        }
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