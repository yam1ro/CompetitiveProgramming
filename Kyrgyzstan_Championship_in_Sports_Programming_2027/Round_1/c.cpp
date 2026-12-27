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

const int N = 5e5 + 5, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18, mod = 46021;

int bp(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

int f(int p, int k) {
    p %= mod;
    
    if (p == 1) return (k + 1) % mod;

    int x = (bp(p, k + 1) % mod - 1 + mod) % mod, y = bp((p - 1 + mod) % mod, mod - 2) % mod;
    return (x * y) % mod;
}

void solve() {
    int a, b; cin >> a >> b;
    //(1 + p + p2 + ..pk) * (1 + pp + pp2 + ppk) * () ..
    //p^(k + 1) - 1 / (p - 1);
    
    int ans = 1;
    for (int i = 2; i * i <= a; ++i) {
        int cnt = 0;
        while (a % i == 0) {
            ++cnt;
            a /= i;
        }
        if (cnt) ans = (ans * f(i, cnt * b)) % mod;
    }

    if (a > 1) ans = ans * f(a, b) % mod;
    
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

