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
    string t; cin >> t;

    auto calc = [&] (string s) {
        int cnt = 0;
        for (int i = 0; i + 1 < n; ++i) {
            if (s[i] == 'R') {
                s[i + 1] = 'R';
                ++cnt, ++i;
            }
            else ++cnt;
        }
        if (s[n - 1] == 'B') ++cnt;
        return cnt;
    };
      
    int ans = calc(t);
    //cout << ans << "\n";
    for (int i = 0; i + 1 < n; ++i) {
        if (t[i] == 'B' && t[i + 1] == 'B') {
            t[i] = t[i + 1] = 'R';
            ++i;
        }
    }
    
    cout << max(ans, calc(t));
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

