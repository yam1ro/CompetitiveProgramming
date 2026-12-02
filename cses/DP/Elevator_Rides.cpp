#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define int long long
#define sz(x) (int)x.size()
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define ph push_back
#define pp pop_back
#define ar array

template <class T> using ordered_set = tree <T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int N = 5e5 + 5, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

void solve() {
    int n, x; cin >> n >> x;
    vector <int> w(n);
   
    for (auto &i : w) cin >> i;

    int N = 1LL << n;
    vector <ar <int, 2>> dp(N, {INF, INF});
    dp[0] = {1, 0};
    
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < n; ++j) {
            if (!(i & (1LL << j))) {
                int nm = i | (1LL << j);
                if (dp[i][1] + w[j] > x) dp[nm] = min(dp[nm], {dp[i][0] + 1, w[j]});
                else dp[nm] = min(dp[nm], {dp[i][0], dp[i][1] + w[j]});
            }
        }
    }
    
    cout << dp[N - 1][0];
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

