// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    int n; cin >> n;
    vector<int> a(n);
    ll sum = 0;
    for (auto &x : a){
        cin >> x;
        sum += x;
    }

    if (n <= 1){
        cout << 0 << endl;
    } else {
        ll ans = 0;
        sort(a.begin(), a.end());
        // for (int i = 0; i < n; ++i){
        //     cout << a[i] << " ";
        // }
        vector<int> b(n, sum / n);
        for (int i = 0; i < sum % n; ++i){
            b[n - 1 - i]++;
        }
        for (int i = 0; i < n; ++i){
            ans += abs(a[i] - b[i]);
        }
        cout << ans / 2 << endl;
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