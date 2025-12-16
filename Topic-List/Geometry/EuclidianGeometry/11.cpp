/*
Semelhança de triângulos

se DE ∥ BC, então △ADE ∼ △ABC
e k = AD/AB = AE/AC = DE/BC

[ADE] / [ABC] = k^2

[ABC] / [BDEC] = [ABC] / ([ABC] - [ADE])
               = [ABC] / ([ABC] - k^2 * [ABC])
               = 1 / (1 - k^2)

Logo, a razão dada no enunciado é:
[ADE] / [BDEC] = (k^2 * [ABC]) / ((1 - k^2) * [ABC])
               = k^2 / (1 - k^2)

Assim, k^2 = r / (1 + r)  ⇒  AD = AB * sqrt(r / (1 + r))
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

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc = 4;
    cin >> tc;
    while (tc--){
        double AB, AC, BC, r;
        cin >> AB >> AC >> BC >> r; 
        double k = sqrt(r / (1.0 + r));
        double AD = AB * k;
        cout.setf(std::ios::fixed); 
        cout << setprecision(10);
        cout << "Case " << tc << ": " << AD << "\n";
    }
    return 0;
}
