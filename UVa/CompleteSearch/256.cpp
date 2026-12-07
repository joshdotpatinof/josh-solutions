// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    ll n;
    vector<ll> squares;
    for (int i = 0; i <= 9999; ++i){
        squares.push_back(i * i);
    }
    while (cin >> n){
        int limit = 1;
        int divisor = 1;

        for (int i = 0; i < n; ++i){
            limit *= 10;
        }
        for (int i = 0; i < n / 2; ++i){
            divisor *= 10;
        }
        for (int sq : squares) {
            if (sq >= limit) break;
            int a = sq / divisor;
            int b = sq % divisor;
            if ((a + b) * (a + b) == sq){
                cout << setw(n) << setfill('0') << sq << endl;
            }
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