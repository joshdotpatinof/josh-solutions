// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    vector<ll> inp;
    ll val;
    while (cin >> val){
        inp.push_back(val);
    }
    int n = inp.size();
    // for (int i = 0; i < n; ++i){
    //     cout << inp[i] << " ";
    // }
    // cout << endl;
    vector<vector<ll>> rows;
    vector<ll> row;
    for (int i = 0; i < n - 1; ++i){
        if (inp[i] == -1){
            rows.push_back(row);
            row.clear();
            continue;
        }
        row.push_back(inp[i]);
    }
    // for (auto xs : rows){
    //     for (auto x: xs){
    //         cout << x << " ";
    //     }
    //     cout << endl;
    // }

    int h = rows.size();
    for (int k = 0; k < h; ++k){
        int w = rows[k].size();
        vector<ll> lds(w, 1);
        ll max_val = 1;
        for (int i = 0; i < w; ++i){
            for (int j = 0; j < i; ++j){
                if (rows[k][j] > rows[k][i]){
                    lds[i] = max(lds[i], lds[j] + 1);
                }
            }
            max_val = max(lds[i], max_val);
        }

        cout << "Test #" << k + 1 << ":"<< endl;
        cout << "  maximum possible interceptions: " << max_val << endl;
        if (k != h-1){
            cout << endl;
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