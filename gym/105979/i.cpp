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

    ll x, k;   

    while(t--) {
        cin >> x >> k;
        v64 v = {x, x};
        ll i = 1;
        while (v[1] < k) {
            v[0] += v[1];
            swap(v[0], v[1]);
            i++;
        }
        cout << i << ln;
    }

    // while(t--){
    //     cin >> x >> k;
    //     v64 v(k); 

    //     if (k <= x){
    //         cout << 1 << ln; 
    //     } else if (k <= x + x){
    //         cout << 2 << ln; 
    //     } else {
    //         v[0] = x; 
    //         v[1] = x + x; 
            
    //         ll i = 2; 
            
    //         while(v[i] <= k){  
    //          v[i] = v[i - 2] + v[i - 1];
    //          if(v[i] > k){
    //             break;
    //          }
    //          i++; 
    //         }
    //         cout << i << ln; 
    //     }
    // }
}

/*
5 > 1
10 > 2
15 > 3
25 > 4
40 > 5
65
*/

// 5 + 5 = 10; 5 + 5 + 5 = 15; 
//5, 5 
//5, 10, 5 
//5, 15, 10, 15, 5 >> 5, 10, 15
//5, 20, 15, 25, 10, 25, 15, 20, 5 
//5, 25, 20, 35, 15, 40, 25, 35, 10 


//1, 1 
//1, 2 ,1 
//1, 3, 2, 3, 1
//1, 4, 3, 5, 2, 5, 3, 4, 1

/*
1
2
3
*/

