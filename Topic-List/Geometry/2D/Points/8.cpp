/* 
    Ordenar pontos em ccw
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

//LIB UFMG
// --- primitivas ---

typedef long double ld;          // na lib original, tá double ld, mas questão sugere mudar
const ld eps = 1e-12L;           // se fosse double, poderia ficar 1e-9

inline bool eq(ld a, ld b) {
    return fabsl(a - b) <= eps;
}

struct pt { // ponto/vetor 2D
    ld x, y;
    pt(ld x_ = 0, ld y_ = 0) : x(x_), y(y_) {}
    ld operator ^ (const pt& p) const { return x*p.y - y*p.x; } // produto vetorial 2D
    friend istream& operator >> (istream& in, pt& p) { return in >> p.x >> p.y; }
};

inline ld dist2(pt p, pt q) {    // quadrado da distância (para desempate)
    ld dx = p.x - q.x, dy = p.y - q.y;
    return dx*dx + dy*dy;
}

// --- ordenação angular CCW iniciando na semirreta x<=0, y=0 (ângulo π) ---

// classifica o ponto por "meio-plano": 0 => ângulos em [π,2π), 1 => [0,π)
inline int half(const pt& p) {
    if (p.y < 0) return 0;
    if (p.y > 0) return 1;
    // y == 0: começar pelo lado esquerdo (x<=0)
    return (p.x <= 0) ? 0 : 1;
}

// comparador angular: primeiro por half, depois por rotação CCW via cross
inline bool angCmp(const pt& a, const pt& b) {
    int ha = half(a), hb = half(b);
    if (ha != hb) return ha < hb; //half de baixo vem antes

    ld cr = (a ^ b);             // >0 => a antes de b (CCW)
    if (!eq(cr, 0)) return cr > 0;

    // mesma direção: desempate por raio (menor primeiro)
    return dist2(pt(0,0), a) < dist2(pt(0,0), b);
}

// função utilitária para ordenar in-place
inline void sort_ccw_from_negx(vector<pt>& v) {
    sort(v.begin(), v.end(), angCmp);
}

void solve() {
    int N; 
    if (!(cin >> N)) return;
    vector<pt> v(N);
    forn(i, 0, N) cin >> v[i];          // usa operator>> da sua struct pt

    sort(v.begin(), v.end(), angCmp);

    // imprime na ordem pedida (x y por linha)
    forn(i, 0, N) {
        cout << fixed << setprecision(0) << v[i].x << ' ' << v[i].y << ln;
        // (setprecision(0) só garante que não apareçam casas decimais se você leu inteiros)
    }
}

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc = 1;
    // cin >> tc; // se houver múltiplos casos, descomente
    while (tc--) solve();
    return 0;
}