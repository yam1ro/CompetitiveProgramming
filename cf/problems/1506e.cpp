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
    vector <int> q(n + 1), was(n + 2), p(n + 1);
    int lt = 0;

    for (int i = 1; i <= n; ++i) {
        cin >> q[i];
        if (!was[q[i]]) {
            p[i] = q[i];
            was[q[i]] = 1;
            lt = i;
        }
    }
    ++lt;
     
    vector <int> mns;
    set <int> st;
    for (int i = 1; i <= n; ++i) {
        if (!was[i]) {
            mns.ph(i);
            st.insert(i);
        }
    }
    
    was.assign(n + 1, 0);
    
    int idx = 0;
    for (int i = 1; i <= n; ++i) {
        if (!was[q[i]]) { cout << q[i]; was[q[i]] = 1; }
        else cout << mns[idx++];
        cout << " ";
    }

    cout << "\n";
    
    was.assign(n + 1, 0);
      
    for (int i = 1; i <= n; ++i) {
        if (i == lt) {
            cout << *st.rbegin() << " ";
            st.erase(prev(st.end()));
            continue;
        }
        if (!was[q[i]]) { cout << q[i]; was[q[i]] = 1; }
        else {
            auto it = prev(st.upper_bound(q[i]));
            if (it != st.end()) {
                cout << *it;
                st.erase(it);
            }
            else {
                cout << *st.begin();
                st.erase(st.begin());
            }
        }
        cout << " ";
    }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);  
  int T = 1;
  cin >> T;
  while (T--) {
    solve();
    cout << "\n";
  }
}

