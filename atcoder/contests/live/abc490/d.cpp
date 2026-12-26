#include <bits/stdc++.h>
//#include <ext/pb_ds/assoc_container.hpp>
//#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
//using namespace __gnu_pbds;

#define int long long
#define sz(x) (int)x.size()
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define F first
#define S second
#define ph push_back
#define pp pop_back
#define ar array

//template <class T> using ordered_set = tree <T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <class T> int chmax(T &a, const T &b) { if (a < b) { a = b; return 1; } return 0; }
template <class T> int chmin(T &a, const T &b) { if (a > b) { a = b; return 1; } return 0; }

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int N = 5e5 + 5, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

void solve() {
    int n, m, y; cin >> n >> m >> y;
    vector <int> w(8);
    vector <vector <pair <int, int>>> g(n + 1);
    
    for (auto &i : w) cin >> i;
    
    for (int i = 1; i <= m; ++i) {
        int u, v, c; cin >> u >> v >> c;
        g[u].ph({v, c - 1}); g[v].ph({u, c - 1});
    }
     
    auto bfs = [&] (vector <int> &ok) {
        queue <int> q;
        vector <int> d(n + 1, INF);
        q.push(1);
        d[1] = 0;

        while (!q.empty()) {
            int v = q.front(); q.pop();

            for (auto &[to, col] : g[v]) {
                if (ok[col]) {
                    if (d[to] == INF) {
                        d[to] = d[v] + 1;
                        q.push(to);
                    }
                }
            }
        }
        
        return d[n];
    };


    int ans = INF, N = (1LL << 8);
    for (int msk = 0; msk < N; ++msk) {
        vector <int> ok(8);
        int cnt = 0;
        for (int j = 0; j < 8; ++j) {
            if ((msk >> j) & 1LL) {
                cnt += w[j];
                ok[j] = 1;
            }
        }
        
        if (cnt <= y) chmin(ans, bfs(ok));
    }

    cout << (ans == INF ? -1 : ans);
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

