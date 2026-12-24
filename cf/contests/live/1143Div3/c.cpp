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
    vector <int> a(n);

    for (auto &i : a) cin >> i;
    
    if (n == 1) {
        cout << 1;
        return;
    }

    if (abs(a[1] - a[0]) > 1 || abs(a[n - 1] - a[n - 2]) > 1) {
        cout << -1;
        return;
    }
    
    int ans = 0;
    if (a[0] <= a[1]) ++ans;
    if (a[n - 1] <= a[n - 2]) ++ans;
    
    for (int i = 1; i + 1 < n; ++i) {
        if (abs(a[i] - a[i - 1]) > 1) {
            cout << -1;
            return;
        }

        if (a[i] <= a[i - 1] && a[i] <= a[i + 1]) ++ans;
    }
    
    cout << ans;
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

