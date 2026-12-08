#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define int long long
#define sz(x) (int)x.size()
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define F first
#define S second
#define ph push_back
#define pp pop_back
#define ar array

template <class T> using ordered_set = tree <T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int N = 5e5 + 5, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

void solve() {
    int n; cin >> n;
    vector <int> p(n), a(n), b(n); 
    set <pair <int, int>> st1[4], st2[4];
    
    for (auto &i : p) cin >> i;
    for (auto &i : a) cin >> i;
    for (auto &i : b) cin >> i;
    
    for (int i = 0; i < n; ++i) {
        int f = a[i], s = b[i];
        st1[f].insert({p[i], s});
        st2[s].insert({p[i], f});
    }
    
    int q; cin >> q;
    set <int> was;
    while (q--) {
        int c; cin >> c;
        auto it = st1[c].begin(), it2 = st2[c].begin();
        int mn = INF, i = -1, mn2 = INF, i2 = -1;
        int s = 0, f = 0;
        if (it != st1[c].end()) {
            auto [w, s] = *it;
            mn = w, i = s;
        }
        if (it2 != st2[c].end()) {
            auto [w2, f] = *it2;
            mn2 = w2, i2 = f;
        }
        
        if (mn == mn2 && mn == INF) {
            cout << -1;
        }
        else if (mn < mn2) {
            cout << mn;
            st1[c].erase(it); 
            st2[i].erase(st2[i].lower_bound({mn, c}));
        }
        else {
            cout << mn2;
            st2[c].erase(it2);
            st1[i2].erase(st1[i2].lower_bound({mn2, c}));
        }

        cout << " ";
    }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);  
  int T = 1;
  // cin >> T;
  while (T--) {
    solve();
    cout << "\n";
  }
}

