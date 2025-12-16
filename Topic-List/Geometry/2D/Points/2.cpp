/*
    Distância entre dois pontos a partir das coordenadas
*/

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

// Diferença v2 - v1 (para pontos/vetores 2D)
v64 getDifference(const v64& v1,
    const v64& v2) {
vector<long long> diff(2);
diff[0] = v2[0] - v1[0];
diff[1] = v2[1] - v1[1];
return diff;
}

//Distância
// ll getDist(v64& diff){
//     return sqrt(diff[0]*diff[0] + diff[1]*diff[1]);
// }

long double getDist(const v64& diff) {
    // hypotl calcula raiz da soma dos quadrados
    return hypotl((long double)diff[0], (long double)diff[1]);
}

void solve() {
   ll x1, y1, x2, y2; 
   cin >> x1 >> y1 >> x2 >> y2;  

    v64 p1 = {x1, y1}; 
    v64 p2 = {x2, y2}; 

    v64 diff = getDifference(p1, p2);

    long double dist = getDist(diff);
    cout << setprecision(7) << dist << ln;
}

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc = 1;
    // cin >> tc;
    while (tc--) solve();
    return 0;
}