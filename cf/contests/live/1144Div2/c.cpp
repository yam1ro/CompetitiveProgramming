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

struct SegTree {
    int n;
    vector <int> mn, mx;

    SegTree (int _n) : n(_n) {
        mn.resize((n + 3) << 2, INF); mx.resize((n + 3) << 2, -INF);
    }

    void pull(int v) {
        mn[v] = min(mn[v << 1], mn[v << 1 | 1]);
        mx[v] = max(mx[v << 1], mx[v << 1 | 1]);
    }

    void build(int v, int tl, int tr, vector <int> &a) {
        if (tl == tr) {
            mn[v] = mx[v] = a[tl];
            return;
        }

        int tm = (tl + tr) >> 1;

        build(v << 1, tl, tm, a); build(v << 1 | 1, tm + 1, tr, a);

        pull(v);
    };

    void build(vector <int> &a) {
        build(1, 1, n, a);
    }

    void upd(int v, int tl, int tr, int p, int x) {
        if (tl == tr) {
            mn[v] = mx[v] = x;
            return;
        }

        int tm = (tl + tr) >> 1;

        p <= tm ? upd(v << 1, tl, tm, p, x) : upd(v << 1 | 1, tm + 1, tr, p, x);

        pull(v);
    }

    void upd(int p, int x) {
        upd(1, 1, n, p, x);
    }

    int get(int v, int tl, int tr, int x) {
        if (tl == tr) return tl;

        int tm = (tl + tr) >> 1;

        if (tl < tm && mn[v << 1] <= x && mx[v << 1] >= x) return get(v << 1, tl, tm, x);
        else if (tm + 1 < tr && mn[v << 1 | 1] <= x && mx[v << 1 | 1] >= x) return get(v << 1 | 1, tm + 1, tr, x);
        
        return tm;
    }
    
    int get(int x) {
        if (mn[1] > x || mx[1] < x) return -1;
        return get(1, 1, n, x);
    }
};

void solve() {
    int n, q; cin >> n >> q;
    vector <int> a(n + 1);

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    SegTree siga(n);
    siga.build(a);

    while(q--) {
        int t; cin >> t;
        if (t == 1) {
            int p, x; cin >> p >> x;
            siga.upd(p, x);
        }
        else {
            int x; cin >> x;
            cout << siga.get(x) << "\n";
        }
    }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);  
  int T = 1;
  cin >> T;
  while (T--) {
    solve();
    //cout << "\n";
  }
}

