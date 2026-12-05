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
    int n, p, k; cin >> n >> p >> k;
    vector <int> a(n);

    for (auto &i : a) cin >> i;

    vector <vector <int>> s(n, vector <int> (p));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < p; ++j) {
            cin >> s[i][j];
        }
    }

    vector <int> id(n);
    iota(all(id), 0);

    sort(all(id), [&] (int x, int y){
        return a[x] > a[y];
    });
    
    int BN = 1LL << p;
    vector <vector <int>> dp(n + 1, vector <int> (BN, -INF));
    dp[0][0] = 0;

    for (int i = 0; i < n; ++i) {
        for (int msk = 0; msk < BN; ++msk) {
            if (dp[i][msk] == INF) continue;

            int cnt = i - __builtin_popcountll(msk);
            int add = (cnt < k ? a[id[i]] : 0);
            
            dp[i + 1][msk] = max(dp[i + 1][msk], dp[i][msk] + add);
            
            for (int j = 0; j < p; ++j) {
                if (msk & (1LL << j)) continue;
                
                int nmsk = msk | (1LL << j);
                dp[i + 1][nmsk] = max(dp[i + 1][nmsk], dp[i][msk] + s[id[i]][j]);
            }
        }
    }

    cout << dp[n][BN - 1];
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

