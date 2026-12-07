// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    int n;
    while (cin >> n and n){
        vector<int> c(n);
        int max_elem = 0;
        for (int i = 0; i < n; ++i){
            cin >> c[i];
            if (c[i] == 1){
                c[i] = 14;
            }
            if (c[i] == 2){
                c[i] = 15;
            }
            max_elem = max(max_elem, c[i]);
        }
        if (max_elem == 14){
            cout << 1 << endl;
        } else if (max_elem == 15){
            cout << 2 << endl;
        } else {
            cout << max_elem << endl;
        }
    }
}

int main() {
    fast_io;
    
    solve();
    return 0;
}