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
    ll c, n = 0, count = 0;
    cin >> c; 

    v64 vaux, v1, v2; 
    
    while (cin >> n) {
        vaux.push_back(n);
        count++; 
    }

    forn(i, 0, count/2){
        v1.push_back(vaux[i]); 
    }

    forn(i, count/2, count){
        v2.push_back(vaux[i]); 
    }

    v64 v(count/2, -INF); 
   
    forn(i, 0, count){
        // v[v1[]]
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