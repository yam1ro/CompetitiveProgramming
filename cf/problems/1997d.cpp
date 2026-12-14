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
    vector <vector <int>> t(n + 1);
    vector <int> a(n + 1);
    
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    
    for (int i = 2; i <= n; ++i) {
        int x; cin >> x;
        t[x].ph(i); t[i].ph(x);
    }
    
    vector <int> dp(n + 1);
    function <void(int, int)> dfs = [&] (int v, int p) {
        int mn = INF;
        
        for (auto to : t[v]) {
            if (to == p) continue;
            
            dfs(to, v);
            mn = min(mn, dp[to]);
        }
        
        if (mn == INF) dp[v] = a[v];
        else if (a[v] < mn) dp[v] = (a[v] + mn) / 2;
        else dp[v] = mn;
    };
    
    dfs(1, -1);
    
    int ans = INF;
    for (auto u : t[1]) ans = min(ans, dp[u]);
    
    cout << a[1] + ans;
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
