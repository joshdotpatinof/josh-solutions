// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);


void solve() {
    int n; cin >> n;
    vector<vector<ll>> d(n, vector<ll>(n, 0));
    for (int i = 0; i < n; ++i){
        for(int j = i + 1; j < n; j++) cin >> d[i][j];
    }

    vector<ll> dp(1 << n, 0LL);
    for (int b = 0; b < (1 << n) - 1; ++b){
        int l = -1;
        for (int i = 0; i < n; ++i){
            if (!(b >> i & 1)){
                l = i;
                break;
            }
        }

        for (int i = 0; i < n; ++i){
            if (!(b >> i & 1)){
                int nb = b | (1 << l) | (1 << i);
                dp[nb] = max(dp[nb], dp[b] + d[l][i]);
            }
        }
    }

    cout << dp[(1 << n) - 1] << endl;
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



// N 
// D(0,1)​ D(0,2)​ … D(0,N-1)​
// D(1,2)​ … D(1,N-1)​
// ⋮
// D(N−2,N-1)​

// 4
// 1 5 4
// 7 8
// 6
