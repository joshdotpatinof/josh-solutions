// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    int n;
    while (cin >> n and n){
        vector<int> a(n);
        for (auto &x : a) cin >> x;
        int max_elem = *max_element(a.begin(), a.end());

        vector<int> walls(n);
        for (int i = 0; i < n; ++i){
            walls[i] = max_elem - a[i];
        }

        for (auto x : walls){
            cout << x << " ";
        }
        cout << endl;100). Fo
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

// 5
// 3 8 7 4 6
// 9
// 11 15 14 1 7 5 11 4 9
// 6
// 4 6 6 6 4 3
// 6
// 5 9 7 8 9 4
// 1
// 300
// 2
// 300 400
// 0

// 7
// 18
// 6
// 13
// 0
// 0
