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

    ll t; 
    cin >> t; 

    ll n, sum = 0, maior = 0; 
    vector<pair<ll,ll>> v; 

    forn(i, 0, t){
        cin >> n; 
        v.push_back({n, i + 1}); 
        sum += n; 

        if(n > maior){
            maior = n; 
        }
    }

    if(sum%2 != 0 or (sum - maior) < maior){
        cout << "no" << ln; 
        return 0; 
    } else {
        cout << "yes" << ln; 
    }

    sort(v.begin(), v.end()); 

    ll i = 0; 
    ll fim = t - 1; 
   
    while(i < fim){
        sort(v.begin(), v.end()); 

        while (v[i].first == 0){
            i++; 
        }
        if (i >= fim) break; 
        cout << v[i].second << " " << v[fim].second << ln; 
        v[i].first -= 1; 
        v[fim].first -= 1; 
    }
}

