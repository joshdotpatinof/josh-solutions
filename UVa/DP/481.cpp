// written by josh.patinof
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    vector<int> a;
    int v;
    while (cin >> v) {
        a.push_back(v);
    }
    int n = a.size();
    if (n == 0) {
        cout << 0 << endl;
        cout << '-' << endl;
        return;
    }

    vector<int> seq;           
    vector<int> parent(n, -1);  
    vector<int> tail_idx;     

    for (int i = 0; i < n; ++i) {
        int val = a[i];
        auto it = lower_bound(seq.begin(), seq.end(), val, [&](int idx, int val) {
            return a[idx] < val; 
        });
        int idx = distance(seq.begin(), it);

        if (it == seq.end()) {
            seq.push_back(i);
            tail_idx.push_back(i);
        } else {
            seq[idx] = i;
            tail_idx[idx] = i;
        }

        if (idx > 0) {
            parent[i] = tail_idx[idx - 1];
        }
    }

    for (auto x : tail_idx){
        cout << x << " ";
    }
    cout << endl;

    for (auto x : seq){
        cout << x << " ";
    }
    cout << endl;

    
    vector<int> result;
    int curr = tail_idx.back();

    while (curr != -1) {
        result.push_back(a[curr]);
        curr = parent[curr];
    }
    reverse(result.begin(), result.end());

    cout << result.size() << endl;
    cout << '-' << endl;
    for (auto x : result) {
        cout << x << endl;
    }
}

int main() {
    fast_io;
    solve();
    return 0;
}