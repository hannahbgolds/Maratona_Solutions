/*
quadrado: 4 lados iguais 
retângulo: 2 pares de lados iguais 
quadrilátero: soma dos 3 menores lados > maior lado 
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

ll maior (ll a, ll b, ll c, ll d){
    if (a > b && a > c && a > d){
        return a; 
    } else if (b > a && b > c && b > d){
        return b; 
    } else if (c > a && c > b && c > d){
        return c; 
    } else {
        return d; 
    }
}

bool maioral (ll a, ll b, ll c, ll d){
    ll m = maior(a, b, c, d);

    if (a == m && b + c + d > a){
        return true; 
    } else if (b == m && a + c + d > b){
        return true; 
    } else if (c == m && b + a + d > c){
        return true; 
    } else if (d == m && b + a + c > d){
        return true; 
    }
    return false; 
}

// Poderia ter sido criado e ordenado um vetor para achar o maior lado!!!

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    ll a, b, c, d; 

    while(t--){
        cin >> a >> b >> c >> d; 

        if (a == b && b == c && c == d){
            cout << "square" << ln; 
        } else if (a == b && c == d or a == c && b == d or a == d && b == c){
            cout << "rectangle"  << ln; 
        } else if (maioral(a, b, c, d)){
            cout << "quadrangle" << ln; 
        } else {
            cout << "banana" << ln; 
        }
    }
}