// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    
    ll s, k;
    while (cin >> s >> k and s and k){
        unordered_map<ll, ll> mp;
        vector<ll> a(k + 1, -1); // 1-indexed
        a[1] = s;
        mp[s]++; // first instance
        for (int i = 2; i <= k; ++i){
            ll prev_val = a[i-1];
            ll freq = mp[prev_val];
            a[i] = freq;
            mp[freq]++;
        }

        for (int i = 1; i <= k; ++i){
            cout << a[i] << " ";
        }
        cout << endl;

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