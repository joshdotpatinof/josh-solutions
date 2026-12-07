// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    int n, d, k; cin >> n >> d;
    ll p; cin >> p;
    vector<ll> f(n);
    vector<ll> s(n);
    for (int i = 0; i < n; ++i){
        cin >> f[i];
    }
    sort(f.begin(), f.end());
    s[0] = f[0];
    for (int i = 0; i < n - 1; ++i){
        s[i + 1] = s[i] + f[i + 1];
    }

    k = (n + d - 1) / d;
    ll ans = p * k;

    for (int i = 0; i < k; ++i){
        ans = min(ans, s[n-1-(i * d)] + (p * i));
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