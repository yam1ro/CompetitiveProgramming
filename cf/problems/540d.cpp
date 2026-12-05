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

const int N = 105, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

double dp[N][N][N];

void solve() {
    int r, s, p; cin >> r >> s >> p;
    
    dp[r][s][p] = 1.0;
     
    for (int i = r; i >= 0; --i) {
        for (int j = s; j >= 0; --j) {
            for (int k = p; k >= 0; --k) {
                double f = i * j, s = i * k, t = j * k;
                double all = f + s + t;
                if (!all) continue;
                
                if (f) dp[i][j - 1][k] += dp[i][j][k] * f / all;
                if (s) dp[i - 1][j][k] += dp[i][j][k] * s / all;
                if (t) dp[i][j][k - 1] += dp[i][j][k] * t / all;
            }
        }
    }

    double fa = 0, sa = 0, ta = 0;
    for (int i = 1; i <= r; ++i) fa += dp[i][0][0];
    for (int i = 1; i <= s; ++i) sa += dp[0][i][0];
    for (int i = 1; i <= p; ++i) ta += dp[0][0][i];
    
    
    cout << fixed << setprecision(12);
    cout << fa << " " << sa << " " << ta;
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

