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
    int n, k; cin >> n >> k;
    vector <int> a(n);
    for (auto &i : a) cin >> i;
    
    deque <pair <int, int>> dq;
    int cur = 0, ans = 0;
    for (int i = 0; i < n; ++i) {
        while (!dq.empty() && dq.front().F + k == i) {
            cur -= dq.front().S;
            dq.pop_front();
        }
        while (cur > a[i]) {
            int d = min(cur - a[i], dq.front().S);
            cur -= d;
            dq.front().S -= d;
        
            if (!dq.front().S) dq.pop_front();
        }
        if (cur < a[i]) {
            int d = a[i] - cur;
            dq.ph({i, d});
            cur += d;
            ans += d;
        }
    }
    
    cout << ans;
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

