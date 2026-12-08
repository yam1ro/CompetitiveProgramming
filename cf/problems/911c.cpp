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

const int N = 40, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

void solve() {
    int a, b, c; cin >> a >> b >> c;
    vector <int> arr = {a, b, c};
    if (a == 1 || b == 1 || c == 1) {
        cout << "YES";
        return;
    }
    int cnt = 0;
    cnt += (a == 2);
    cnt += (b == 2);
    cnt += (c == 2);

    if (cnt >= 2) {
        cout << "YES";
        return;
    }

    sort(all(arr));

    if (arr[0] == 2 && arr[1] == 4 && arr[2] == 4 || arr[0] == 3 && arr[1] == 3 && arr[2] == 3) {
        cout << "YES";
        return;
    }

    cout << "NO";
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

