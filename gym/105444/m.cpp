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

    string x, y; 
    cin >> x >> y; 

    ll countSy = 0, countSx = 0; 

    forn(i, 0, y.size()){
        if (y[i] == 'S'){
            countSy++; 
        }
    }

    forn(i, 0, x.size()){
        if (x[i] == 'S'){
            countSx++; 
        }
    }

    forn(i, 0, countSy * countSx){
        cout << "S("; 
    }

    cout << "0"; 

    forn(i, 0, countSy * countSx){
        cout << ")"; 
    }
}

