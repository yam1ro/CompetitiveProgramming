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

const int N = 4000, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

void solve() {
    int n, m; cin >> n >> m;
    vector <int> a(n + 1);
    vector <vector <int>> g(n + 1);
    set <pair <int, int>> st;
    
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        if (u < v) swap(u, v);
        st.insert({u, v});
    }

    int N = (1 << (n + 1)), ans = 0;
    
    for (int i = 0; i < N; ++i) {
        vector <int> cur;
        int cnt = 0;
        for (int j = 1; j <= n; ++j) {
            if (i & (1LL << j)) {
                bool ok = 1;
                for (int k = 0; k < sz(cur); ++k) {
                    int u = j, v = cur[k];
                    if (u < v) swap(u, v);
                    if (st.count({u, v})) {
                        ok = 0;
                        break;
                    }
                }
                if (ok) {
                    cnt += a[j];
                    cur.ph(j);
                }
            }
        }
        ans = max(ans, cnt);
    }
    
    int ans2 = 0;
    vector <vector <int>> was;
    for (int i = 0; i < N; ++i) {
        vector <int> cur;
        int cnt = 0;
        for (int j = 1; j <= n; ++j) {
            if (i & (1LL << j)) {
                bool ok = 1;
                for (int k = 0; k < sz(cur); ++k) {
                    int u = j, v = cur[k];
                    if (u < v) swap(u, v);
                    if (st.count({u, v})) {
                        ok = 0;
                        break;
                    }
                }
                if (ok) {
                    cnt += a[j];
                    cur.ph(j);
                }
            }
        }

        if (cnt == ans) {
            bool ok = 1;
            for (int j = 0; j < sz(was); ++j) {
                vector <int> tmp = was[j];
                if (tmp == cur)  {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                sort(all(cur));
                was.ph(cur);
                ++ans2;
            }
        }
    }
    
    cout << ans << " " << ans2;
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

