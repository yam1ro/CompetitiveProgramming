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
    int n, m; cin >> n >> m;
    vector <int> edg(n);

    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        --u, --v;
        edg[u] |= (1LL << v);
        edg[v] |= (1LL << u);
    }
    
    int N = 1 << n;
    vector <int> dp(N, INF);
     
    for (int msk = 0; msk < N; ++msk) {
        bool ok = 1;
        for (int v = 0; v < n; ++v) {
            if ((msk & (1LL << v))) {
                if (((edg[v] | (1LL << v)) & msk) != msk) {
                    ok = 0;
                    break;
                }
            }
        }
        if (ok) dp[msk] = 1;
    }
    
    dp[0] = 0;
    for (int msk = 0; msk < N; ++msk) {
        for (int subm = msk; subm; subm = (subm - 1) & msk) {
            int subs = msk ^ subm;
            if (dp[subm] != INF && dp[subs] != INF) {
                dp[msk] = min(dp[msk], dp[subs] + dp[subm]);
            }
        }
    }

    cout << dp[N - 1];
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

