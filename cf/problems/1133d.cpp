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
    vector <long double> a(n), b(n);
    
    for (auto &i : a) cin >> i;
    for (auto &i : b) cin >> i;
    
    map <long double, int> cnt;
    int add = 0;
    for (int i = 0; i < n; ++i) {
        if (!a[i]) {
            if (!b[i]) ++add;
            continue;
        }
        long double d = -b[i] / a[i];
        if (d * a[i] + b[i] == 0) cnt[d]++;
    }
    
    int ans = 0;
    for (auto &[f, s] : cnt) ans = max(ans, s);
    
    cout << ans + add;
    //0 = da + b
    //da = -b
    //d = -b / a
    //
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);  
  int T = 1;
  //cin >> T;
  while (T--) {
    solve();
    cout << "\n";
  }
}
