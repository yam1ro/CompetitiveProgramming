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

int extGcd(int a, int b, int &x, int &y) {
    if (!b) {
        x = 1, y = 0;
        return a; 
    }
    
    int x1, y1;
    int g = extGcd(b, a % b, x1, y1);
    x = y1, y = x1 - ((a / b) * y1);
     
    return g;
}

void solve() {
    int a, b; cin >> a >> b;
    int x, y;

    if (!a && !b) {
        cout << -1;
        return;
    }

    int c = 2, g = gcd(a, b);
    if (c % g) {
        cout << -1;
        return;
    }
      
    int ans = extGcd(a, b, x, y);
    x *= c / g, y *= c / g; 
    
    cout << -y << " " << x;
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

