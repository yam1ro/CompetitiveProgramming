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
template <class T> int chmax(T &a, T &b) { if (a < b) { a = b; return 1; } return 0; }
template <class T> int chmin(T &a, T &b) { if (a > b) { a = b; return 1; } return 0; }

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int N = 5e5 + 5, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

void solve() {
    int n; cin >> n;
    vector <int> a(n + 1), deg(n + 1);

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector <vector <int>> t(n + 1);
    for (int i = 1; i <= n - 1; ++i) {
        int u, v; cin >> u >> v;
        t[u].ph(v); t[v].ph(u);
        deg[u]++, deg[v]++;
    }
    
    queue <int> q;
    for (int v = 1; v <= n; ++v) {
        if (deg[v] == 1) q.push(v);
    }

    int ans = n;
    vector <int> del(n + 1), d(n + 1, -1);
    
    auto bfs = [&] () {
        while (!q.empty()) {
            int v = q.front(); q.pop();

            if (deg[v] != 1) continue;

            for (auto &to : t[v]) {
                if (del[to]) continue;

                if (a[v] < a[to]) {
                    del[v] = 1;
                    --deg[to], --ans;
                    
                    if (deg[to] == 1) q.push(to);
                }
                break;
            }
        }
    };

    bfs();

    for (int v = 1; v <= n; ++v) {
        if (!del[v]) {
            d[v] = 0;
            q.push(v);
        }
    }
     
    while (!q.empty()) {
        int v = q.front(); q.pop();

        for (auto &to : t[v]) {
            if (d[to] != -1) continue;

            d[to] = d[v] + 1;
            q.push(to);
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << ans + d[i] << " ";
    }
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

