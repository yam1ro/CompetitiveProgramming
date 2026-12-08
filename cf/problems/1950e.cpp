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
    int n; cin >> n;
    string s; cin >> s;

    auto ok = [&] (int k) {
        if (k == n) return true;
        
        int cnt1 = 0, cnt2 = 0;
        
        for (int i = 0; i < n; ++i) {
            cnt1 += (s[i] != s[i % k]);
            cnt2 += (s[i] != s[k + i % k]);
        }
        
        return min(cnt1, cnt2) <= 1;
    };

    int ans = n;

    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            if (ok(i)) {
                cout << i;
                return;
            }
            if (i * i != n) {
                if (ok(n / i)) ans = min(ans, n / i);
            }
        }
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

