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
    ll l, r; 
    cin >> l >> r; 

    string s = "0000111"; 

    // while (l < r){
    //     bitset<60> a = l; 


    //     cout << a.to_string(); 
    // }
 
    // ll i = s.size() - 1;
    // while(s[i] != 0){
    //     i--; 
    //     cout << s[i]; 
    // }
    // s[i] = 1; 

    s = s + "1"; 

    ll b = stoll(s); 

    cout << b << ln; 

}

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc = 1;
    // cin >> tc;
    while (tc--) solve();
    return 0;
}