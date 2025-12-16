/*
Teorema de Pitágoras - Triângulo é retângulo se:
 a^2 + b^2 = c^2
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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    while(true){
        
        ll t, a, b, c; 
        cin >> a >> b >> c; 

        if(a == 0 && b == 0 && c == 0){
            break;
        }

        ll squaredA = pow(a, 2); 
        ll squaredB = pow(b, 2); 
        ll squaredC = pow(c, 2); 
        
        if(c > a && c > b){
            if (squaredA + squaredB == squaredC){
                cout << "right" << ln; 
            } else {
                cout << "wrong" << ln; 
            }
        } else if(b > c && b > a){
            if (squaredA + squaredC == squaredB){
                cout << "right" << ln; 
            } else {
                cout << "wrong" << ln; 
            }
        } else {
            if (squaredC + squaredB == squaredA){
                cout << "right" << ln; 
            } else {
                cout << "wrong" << ln; 
            }
        }
    }
}