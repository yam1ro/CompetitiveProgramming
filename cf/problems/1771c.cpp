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

const int N = 31624, P = 911382, P2 = 972663, MOD = 1e9 + 7, MOD2 = 998244353, INF = 1e18;

vector <int> prs;
bool ntp[N];

void sieve() {
    for (int i = 2; i < N; ++i) {
        if (!ntp[i]) {
            prs.ph(i);
            
            for (int j = i * i; j < N; j += i) {
                ntp[j] = 1;
            }
        }
    }
}

void solve() {
    int n; cin >> n;
    vector <int> a(n);

    for (auto &i : a) cin >> i;

    unordered_map <int, int> was;
    for (int x : a) {
        for (int p : prs) {
            if (p * p > x) break;

            if (x % p == 0) {
                if (was.count(p)) {
                    cout << "YES";
                    return;
                }
                was[p]++;

                while (x % p == 0) x /= p;
            }
        }
        if (x > 1) {
            if (was.count(x)) {
                cout << "YES";
                return;
            }
            was[x]++;
        }
    }

    cout << "NO";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);  
  sieve();
  int T = 1;
  cin >> T;
  while (T--) {
    solve();
    cout << "\n";
  }
}

