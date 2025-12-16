/*
    Non-degenerate right-angled triangle: triângulo retângulo não degenerado 
    
    Por comprimentos: 
        Retângulo: a2 +b2 =c2
        Não degenerado: a>0,b>0,c>0 e a+b>c

    Por coordenadas: 
        Retângulo: algum produto escalar zera -> (B−A)⋅(C−A)=0 ou (A−B)⋅(C−B)=0 ou (A−C)⋅(B−C)=0.
        eq((B-A)*(C-A), 0)
        
        Não degenerado:a área com sinal não é zero: (B−A)×(C−A) > 0.
        !eq(sarea(A,B,C), 0)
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


    
void solve() {
    ll n, q;
    cin >> n >> q;

    vector<p64> P(n);            
    forn(i, 0, n) {
        ll x, y;
        cin >> x >> y;
        P[i] = {x, y};
    }

    // helpers
    //MARK: NÃO TA NA LIB - usando por causa do pair em vez de pt, ver como fica trocando??
    auto sub = [&](const p64& a, const p64& b)->p64 {
        return {a.first - b.first, a.second - b.second};
    };
    auto dot = [&](const p64& a, const p64& b)->__int128 {
        return (__int128)a.first * b.first + (__int128)a.second * b.second;
    };

    forn(iq, 0, q) {
        ll ax, ay; 
        cin >> ax >> ay;
        p64 A = {ax, ay};

        long long ans = 0;

        for (int u = 0; u < (int)n; ++u) {
            for (int v = u + 1; v < (int)n; ++v) {
            // ângulo reto em A: (P[u]-A) ⟂ (P[v]-A)
            p64 Au = sub(P[u], A);
            p64 Av = sub(P[v], A);
            if (dot(Au, Av) == 0) { ++ans; continue; } // já é triângulo retângulo

            // ângulo reto em P[u]: (A-P[u]) ⟂ (P[v]-P[u])
            p64 uA = sub(A, P[u]);
            p64 uv = sub(P[v], P[u]);
            if (dot(uA, uv) == 0) { ++ans; continue; }

            // ângulo reto em P[v]: (A-P[v]) ⟂ (P[u]-P[v])
            p64 vA = sub(A, P[v]);
            p64 vu = sub(P[u], P[v]);
            if (dot(vA, vu) == 0) { ++ans; /*continue;*/ }
     }
    }
        cout << ans << ln;
    }
} 

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc = 1;
    while (tc--) solve();
    
    return 0;
}


//SUGESTAO CHAT A PARTIR DA LIB 
// void solve() {
//     ll n, q; 
//     cin >> n >> q;

//     vector<pt> P(n);
//     for (int i = 0; i < n; ++i) cin >> P[i];

//     while (q--) {
//         pt A; cin >> A;
//         long long ans = 0;

//         for (int u = 0; u < n; ++u) {
//             for (int v = u + 1; v < n; ++v) {
//                 pt Au = P[u] - A, Av = P[v] - A;
//                 if (eq(Au * Av, 0)) { ++ans; continue; }

//                 pt uA = A - P[u], uv = P[v] - P[u];
//                 if (eq(uA * uv, 0)) { ++ans; continue; }

//                 pt vA = A - P[v], vu = P[u] - P[v];
//                 if (eq(vA * vu, 0)) { ++ans; }
//             }
//         }
//         cout << ans << '\n';
//     }
// }
