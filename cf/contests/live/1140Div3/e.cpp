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

const int N = 1e3, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

void solve() {
    int n; cin >> n;
    vector <pair <int, int>> a(n);
    int mxX = 0, mxY = 0;

    for (auto &[x, y] : a) {
        cin >> x >> y;
        mxX = max(x, mxX), mxY = max(mxY, y);
    }
    
    vector <vector <int>> dp(mxX + 3, vector <int> (mxY + 3));
    
    for (auto &[x, y] : a) {
        dp[x][y]++;
    }

    for (int x = mxX; x >= 1; --x) {
        for (int y = mxY; y >= 1; --y) {
            dp[x][y] += max(dp[x + 1][y], dp[x][y + 1]);
            //cout << x << " " << y << " " << ans << "\n";
       }
    }
    cout << dp[1][1];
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

