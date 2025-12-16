#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<ll, ll> p64;
typedef vector<ll> v64;

#define forn(i, s, e) for (ll i = (s); i < (e); i++)
#define ln '\n'
#define out(x) cout << x << ln
#define outln(x, i, n) cout << x << " \n"[(i) == (n) - 1]

const ll INF = 0x3f3f3f3f3f3f3f3fll;

// #define DEBUG
#if defined(DEBUG)
    void dbg_out() { cerr << endl; }
    template<typename Head, typename... Tail>
    void dbg_out(Head H, Tail... T) { cerr << ' ' << H; dbg_out(T...); }
    #define dbg(...) cerr << "(" << #__VA_ARGS__ << "):", dbg_out(__VA_ARGS__) 
#else
    #define dbg(...) (void) 0
#endif

void solve() {
    ll n, m, k; cin >> n >> m >> k;
    vector<v64> parts;
    v64 p(n);

    map<ll, set<ll>> pairs;

    parts.push_back(v64());
    forn (i, 0, n) cin >> p[i];

    forn (i, 0, m) {
        ll a, b; cin >> a >> b; a--; b--;
        pairs[a].insert(a);
        pairs[b].insert(a);
    }

    forn (i, 0, n) {
        for (auto v : parts) {
            v.push_back(i);
            parts.push_back(v);
        }
    }
    
}

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc = 1;
    // cin >> tc;
    while (tc--) solve();
    return 0;
}