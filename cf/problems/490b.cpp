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

const int N = 1e6, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

//THE NEIGHBOR WAS KNOCKING YEAHHH, BUT NO ONE WOULD LET HIM INNN

void solve() {
    int n; cin >> n;
    vector <int> nxt(N + 1), vis(N + 1), a(n);
     
    for (int i = 0; i < n; ++i) {
        int b; cin >> a[i] >> b;

        nxt[a[i]] = b;
        vis[b] = 1;
    }

    vector <int> q(n + 1);

    for (auto x : a) {
        if (x && !vis[x]) {
            q[1] = x;
            break;
        }
    }
    
    q[2] = nxt[0];
    for (int i = 3; i <= n; ++i) {
        q[i] = nxt[q[i - 2]];
    }
    
    for (int i = 1; i <= n; ++i) {
        cout << q[i] << " ";
    }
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
