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

// Ângulo NÃO assinado/direcionado entre dois vetores 2D (resultado em [0, π])
long double getAngle(ll ax, ll ay, ll bx, ll by) {
    long double da  = hypotl((long double)ax, (long double)ay);
    long double db  = hypotl((long double)bx, (long double)by);
    long double dot = (long double)ax*bx + (long double)ay*by;

    long double c = dot / (da * db);   // cos(theta)
    if (c > 1) c = 1;                  // clamp para evitar NaN
    if (c < -1) c = -1;

    return acosl(c);                   // θ em [0, π]
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll ax, ay, bx, by;
    cin >> ax >> ay >> bx >> by; 

    long double theta = getAngle(ax, ay, bx, by);
    cout << fixed << setprecision(5) << (double)theta << '\n';
    return 0;
}