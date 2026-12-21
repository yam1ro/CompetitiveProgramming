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
    vector <int> a(n + 1);
    int p = 1;
    
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
   
        if (abs(a[i]) > abs(a[p])) p = i;
    }
    
    vector <pair <int, int>> ans;
    if (a[p] >= 0) {
        for (int i = 1; i <= n; ++i) {
            if (a[i] < 0) ans.ph({i, p});
        }

        for (int i = 2; i <= n; ++i) {
            ans.ph({i, i - 1});
        }
    }
    else {
        for (int i = 1; i <= n; ++i) {
            if (a[i] > 0) ans.ph({i, p});
        }

        for (int i = n - 1; i >= 1; --i) {
            ans.ph({i, i + 1});
        }
    }

    cout << sz(ans) << "\n";
    for (auto [i, j] : ans) cout << i << " " << j << "\n";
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

