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
    int n, m; cin >> n >> m;
    vector <vector <int>> a(n, vector <int> (m));

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) cin >> a[i][j];
    }

    if ((n + m) % 2 == 0) {
        cout << "NO";
        return;
    }

    vector <vector <int>> dpMx(n, vector <int> (m, -INF)), dpMn(n, vector <int> (m, INF));
    dpMx[0][0] = dpMn[0][0] = a[0][0];

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (i) {
                chmax(dpMx[i][j], dpMx[i - 1][j] + a[i][j]);
                chmin(dpMn[i][j], dpMn[i - 1][j] + a[i][j]);
            }
            if (j) {
                chmax(dpMx[i][j], dpMx[i][j - 1] + a[i][j]);
                chmin(dpMn[i][j], dpMn[i][j - 1] + a[i][j]);
            }
        }
    }
    
    cout << (dpMx[n - 1][m - 1] >= 0 && dpMn[n - 1][m - 1] <= 0 ? "YES" : "NO");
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

