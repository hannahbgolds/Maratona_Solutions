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

    ll t, n, m, l, r; 
    cin >> t; 

    while (t--){
        cin >> n >> m >> l >> r; 

        if(m <= r){
            cout << 0 << " " << m << ln; 
        } else {
            cout << -(m - r) << " " << r << ln; 
        }
    }

}


