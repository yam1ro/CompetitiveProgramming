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
    int a, b; cin >> a >> b;
    if (a == b) {
        cout << -1;
        return;
    } 
    
    int ans = INF;
    for (int i = 2; i * i <= max(a, b); ++i) {
        int c1 = 0, c2 = 0;
        while (a % i == 0) {
            a /= i;
            ++c1;
        }

        while (b % i == 0) {
            b /= i;
            ++c2;
        }

        if (c1 != c2) {
            int x = 1;
            for (int j = 0; j <= min(c1, c2); ++j) {
                x *= i;
            }
            
            ans = min(ans, x);
        }
    }
    
    if (a != b) {
        if (a > 1) ans = min(ans, a);
        if (b > 1) ans = min(ans, b);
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

