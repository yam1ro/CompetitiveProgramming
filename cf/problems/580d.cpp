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
    int n, m, k; cin >> n >> m >> k;
    vector <int> a(n);

    for(auto &i : a) cin >> i;

    vector <vector <int>> bon(n, vector <int> (n));
    for (int i = 0; i < k; ++i) {
        int u, v, w; cin >> u >> v >> w;
        --u, --v;
        bon[u][v] = w;
    }

    int res = 0;

    int N = 1 << n;
    vector <vector <int>> dp(N, vector <int> (n));
    for (int msk = 0; msk < N; ++msk) {
        for (int i = 0; i < n; ++i) {
            if (!(msk & (1LL << i))) continue;
            dp[msk][i] = max(dp[msk][i], a[i]);
            for (int j = 0; j < n; ++j) {
                if (msk & (1LL << j)) continue;
                
                int nmsk = msk | (1LL << j);
                dp[nmsk][j] = max(dp[nmsk][j], dp[msk][i] + a[j] + bon[i][j]);
            }
        }
        if (__builtin_popcountll(msk) == m) {
            for (int i = 0; i < n; ++i) {
                res = max(res, dp[msk][i]);
            }
        }
    }
    
    cout << res;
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

