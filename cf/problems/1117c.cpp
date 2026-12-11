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
    int x0, y0; cin >> x0 >> y0;
    int x1, y1; cin >> x1 >> y1;
    
    int n; cin >> n;
    string s; cin >> s;
    
    vector<int> pfx(n + 1), pfy(n + 1);

    for (int i = 0; i < n; ++i) {
        pfx[i + 1] = pfx[i];
        pfy[i + 1] = pfy[i];

        if (s[i] == 'L') --pfx[i + 1];
        if (s[i] == 'R') ++pfx[i + 1];
        if (s[i] == 'U') ++pfy[i + 1];
        if (s[i] == 'D') --pfy[i + 1];
    } 
      
    auto ok = [&] (int k) {
        int f = k / n, rm = k % n;
        int ax = f * pfx[n] + pfx[rm], ay = f * pfy[n] + pfy[rm];
        
        int nx = x0 + ax, ny = y0 + ay;
        return abs(x1 - nx) + abs(y1 - ny) <= k;
    };

    int l = 0, r = INF;
    while (l + 1 < r) {
        int m = (l + r) >> 1;
        if (ok(m)) r = m;
        else l = m;
    }
    
    cout << (ok(r) ? r : -1);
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

