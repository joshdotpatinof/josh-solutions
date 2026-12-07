// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    int n;
    while (cin >> n and n){
        vector<tuple<ll, ll, ll>> b(n);
        for (int i = 0; i < n; ++i){
            cin >> get<0>(b[i]) >> get<1>(b[i]) >> get<2>(b[i]);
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