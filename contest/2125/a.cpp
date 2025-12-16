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

    ll n; 
    cin >> n; 

    string s; 

    /*  ABFBANTTA */

    forn(i, 0, n){
        cin >> s; 

        ll countN = 0, countF = 0, countT = 0; 

        for (ll j = 0; j < s.size(); j++) { 
            if (s[j] == 'F') {
                countF++; 
            } else if (s[j] == 'T'){
                countT++; 
            } else if (s[j] == 'N'){
                countN++; 
            } else {
                cout << s[j]; 
            }
        }

        for (ll k = 0; k < countT; k++){
            cout << 'T'; 
        }
        for (ll k = 0; k < countF; k++){
            cout << 'F'; 
        }
        for (ll k = 0; k < countN; k++){
            cout << 'N'; 
        }

        cout << ln; 
    }
}