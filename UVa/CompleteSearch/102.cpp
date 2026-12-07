// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    int b1, b2, b3, c1, c2, c3, g1, g2, g3;
    while (cin >> b1 >> g1 >> c1 >> b2 >> g2 >> c2 >> b3 >> g3 >> c3){
        // "BCG", "BGC", "CBG", "CGB", "GBC", "GCB"
        ll t1 = b1 + g1 + c1;
        ll t2 = b2 + g2 + c2;
        ll t3 = b3 + g3 + c3;
        ll cost_BCG = (t1 - b1) + (t2 - c2) + (t3 - g3);
        ll cost_BGC = (t1 - b1) + (t2 - g2) + (t3 - c3);
        ll cost_CBG = (t1 - c1) + (t2 - b2) + (t3 - g3);
        ll cost_CGB = (t1 - c1) + (t2 - g2) + (t3 - b3);
        ll cost_GBC = (t1 - g1) + (t2 - b2) + (t3 - c3);
        ll cost_GCB = (t1 - g1) + (t2 - c2) + (t3 - b3);

        vector<pair<ll, string>> confs = {{cost_BCG, "BCG"}, {cost_BGC, "BGC"}, {cost_CBG, "CBG"}, {cost_CGB, "CGB"}, {cost_GBC, "GBC"}, {cost_GCB, "GCB"}};
        sort(confs.begin(), confs.end());
        cout << confs[0].second << " " << confs[0].first << endl;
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