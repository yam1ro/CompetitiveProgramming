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

    vector <int> p(n), p2(n);
    for (int i = 0; i < n; ++i) {
        int j = i;
        if (s[i] == 'L' || s[i] == 'R') {
            int f = i;
            while (j < n && (s[j] == 'L' || s[j] == 'R')) p[j++] = f;
        }
        else if (s[i] == 'U' || s[i] == 'D') {
            int f = i;
            while (j < n && (s[j] == 'U' || s[j] == 'D')) p2[j++] = f;
        }
        i = j - 1;
    }
     
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        int j = i + 1;
        if (s[i] == 'L') {
            while (j < n && s[j] == 'L') ++j;
            if (j < n && s[j] == 'R') ans += j - p[j];
        }
        else if (s[i] == 'R') {
            while (j < n && s[j] == 'R') ++j;
            if (j < n && s[j] == 'L') ans += j - p[j];
        }
        else if (s[i] == 'U') {
            while (j < n && s[j] == 'U') ++j;
            if (j < n && s[j] == 'D') ans += j - p2[j];
        }
        else {
            while (j < n && s[j] == 'D') ++j;
            if (j < n && s[j] == 'U') ans += j - p2[j];
        }
        i = j - 1;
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

