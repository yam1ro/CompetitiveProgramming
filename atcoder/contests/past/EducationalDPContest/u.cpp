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
    vector <vector <int>> a(n, vector <int> (n));

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> a[i][j];
        }
    }

    int S = 1 << n;
    vector <int> dp(S);

    for (int msk = 1; msk < S; ++msk) {
        for (int i = 0; i < n; ++i) {
            if (!(msk & (1LL << i))) continue;
            for (int j = i + 1; j < n; ++j) {
                if (!(msk & (1LL << j))) continue;
                dp[msk] += a[i][j];
            }
        }
        for (int j = (msk - 1) & msk; j; j = (j - 1) & msk) {
            dp[msk] = max(dp[msk], dp[j] + dp[msk ^ j]);
        }
    }
    
    cout << dp[S - 1];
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

