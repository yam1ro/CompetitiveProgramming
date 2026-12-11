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
    int n, x; cin >> n >> x;
    vector <int> a(n);
    for (auto &i : a) cin >> i;
    
    if (n == 1) {
        cout << "-";
        return;
    }

    vector <int> ar;
    ar.ph(a[0]);
    string ans = "-";
    int pr = a[0];
    for (int i = 1; i < n; ++i) {
        if (a[i] * x < pr && a[i] + x < pr) {
            cout << -1;
            return;
        }
        if (a[i] >= pr) {
            ans += '-';
            pr = a[i];
            ar.ph(a[i]);
            continue;
        }
        int f = a[i] + x, s = a[i] * x;
        if (f < pr && s < pr) {
            cout << -1;
            return;
        }

        if (f >= pr && (f <= s || s < pr)) {
            ans += '+';
            pr = f;
            ar.ph(a[i] + x);
        }
        else {
            ans += '*';
            pr = s;
            ar.ph(a[i] * x);
        }
     }

    for (int i = 1; i < n; ++i) {
        if (ar[i] < ar[i - 1]) {
            cout << -1;
            return;
        }
    }
    if (ar[n - 1] < ar[n - 2]) {
        cout << -1;
        return;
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

