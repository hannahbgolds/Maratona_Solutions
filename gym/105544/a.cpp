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

int main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t; 
    cin >> t; 

    while(t--){
        bool sinal = false; 

        string s; 
        cin >> s; 

        v64 v;
        ll count = 0;  

        while(s.size() > 3){
            v.push_back(stoll(s.substr(s.size() - 3)));
            s = s.substr(0, s.size() - 3);
            count++; 
        }

        if (!s.empty()) {
            v.push_back(stoll(s));
            count++;
        }        

        ll novoNum = (v[0]); 
        forn(i, 1, count){
            if (sinal == true){
                novoNum += v[i]; 
                sinal = false; 
            } else if(sinal == false){
                novoNum -= v[i]; 
                sinal = true; 
            }
        }
       
        cout << abs(novoNum) << " "; 
 
        if(novoNum % 13 == 0){
            cout << "YES" << ln; 
        } else {
            cout << "NO" << ln; 
        }
    }
}