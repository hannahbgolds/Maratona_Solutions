/*
    getPotenciaPonto — Potência de um Ponto (Power of a Point)

    Para um ponto externo P e um círculo de centro O e raio r, qualquer reta
    passando por P que intercepte o círculo em dois pontos Q e R satisfaz:
        PQ * PR = |PO|^2 - r^2
    Esse produto é CONSTANTE, independe de onde Q cai nessa reta.

    Entradas: O(x1, y1), r; P(x2, y2) — com P estritamente fora do círculo.
    Saída: (x2 - x1)^2 + (y2 - y1)^2 - r^2 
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

ll getPotenciaPonto(ll x1, ll y1, ll r,
    ll x2, ll y2) {
    ll dx = x2 - x1;
    ll dy = y2 - y1;
    return dx*dx + dy*dy - r*r; // |PO|^2 - r^2
}

void solve() {
    ll x1, y1, r, x2, y2;
    cin >> x1 >> y1 >> r >> x2 >> y2; 

    cout << getPotenciaPonto(x1, y1, r,
        x2, y2) << ln;
}

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc;
    cin >> tc;
    while (tc--) solve();
    return 0;
}