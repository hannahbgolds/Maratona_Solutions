/*
    Calcular o angulo polar: é o angulo entre o eixo x positivo e o vetor que vai de 0, 0 a x, y 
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
    ll x, y; 
    cin >> x >> y; 

    //Angulo polar 
    long double theta = atan2l((long double)y, (long double)x); // (-π, π]

    //Ajustar para o intervalo 0, 2pi 
    if (theta < 0) theta += 2.0L * acosl(-1.0L);                // [0, 2π)

    cout << fixed << setprecision(10) << (double)theta << ln;
}

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc = 1;
    // cin >> tc;
    while (tc--) solve();
    return 0;
}