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
    vector <vector <int>> g(n);
    
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        --u, --v;
        g[u].ph(v);
    }
    
    int N = 1 << n;
    vector <vector <int>> dp(N, vector <int> (n));
    dp[1][0] = 1;
    for (int msk = 0; msk < N; ++msk) {
        if (!(msk & 1LL)) continue;
        for (int v = 0; v < n; ++v) {
            if (!(msk & (1LL << v))) continue;
            for (int to : g[v]) {
                if (!(msk & (1LL << to))) {
                    int nm = msk | (1LL << to);
                     
                    dp[nm][to] += dp[msk][v];
                    dp[nm][to] %= MOD;
                }
            }
        }
    }
    
    cout << dp[N - 1][n - 1];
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

