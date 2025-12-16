/*
    Saber se um ponto está à direita, à esquerda ou sobre 
    um segmento de reta orientado de p1 para p2. 

    Método:
    - Usa getDifference(ponto1, ponto2) para formar vetores 
      a = p2 - p1 e b = p3 - p1.
    - Usa getCrossProduct(a, b) para calcular o determinante:
         cross = ax * by - ay * bx
    - Se cross > 0 → LEFT
      Se cross < 0 → RIGHT
      Se cross = 0 → TOUCH (colinear).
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

// Cross product 2D: retorna ax*by - ay*bx
long long getCrossProduct(const v64& v1,
    const v64& v2) {
return v1[0] * v2[1] - v1[1] * v2[0];
}

// Diferença v2 - v1 (para pontos/vetores 2D)
v64 getDifference(const v64& v1,
          const v64& v2) {
vector<long long> diff(2);
diff[0] = v2[0] - v1[0];
diff[1] = v2[1] - v1[1];
return diff;
}

void solve() {
        ll x1, y1, x2, y2, x3, y3;
        cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

        // Pontos como vetores 2D
        v64 p1 = {x1, y1};
        v64 p2 = {x2, y2};
        v64 p3 = {x3, y3};

        // a = p2 - p1, b = p3 - p1
        v64 a = getDifference(p1, p2);
        v64 b = getDifference(p1, p3);

        ll s = getCrossProduct(a, b);

        if (s > 0)       cout << "LEFT\n";
        else if (s < 0)  cout << "RIGHT\n";
        else             cout << "TOUCH\n";
}

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc;
    cin >> tc;
    while (tc--) solve();
    return 0;
}