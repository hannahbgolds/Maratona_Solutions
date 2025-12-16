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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k; 
    cin >> n >> k; 

    v64 rightShoes(n); 
    v64 leftShoes(n);

    forn(i, 0, n){
        cin >> rightShoes[i]; 
    }

    forn(i, 0, n){
        cin >> leftShoes[i]; 
    }

    sort(rightShoes.begin(), rightShoes.end()); 
    sort(leftShoes.begin(), leftShoes.end()); 
 
   
    forn(i, 0, n) {
        k -= rightShoes[i]; 
        k -= leftShoes[i]; 

        if(k < 0) {
            cout << i << ln; 
            break;
        }
    }
    if (k >= 0){
        cout << n << ln; 
    }
    

    // ll ans = 0;
    // forn(i, 0, n) {
    //     k -= rightShoes[i]; 
    //     k -= leftShoes[i]; 

    //     if(k < 0) break;
    //     ans++;
    // }
    // cout << ans << ln;
}