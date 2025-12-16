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

ll contaDigitos(ll num){
    ll count = 0; 
    while(num != 0){
        num = num/10;
        count++; 
    }
    return count;
}

// ll pegarPrimeiroDigito(ll num1, ll num2){
//     ll num = num2 - num1; 
//     while(num > 10){
//         num = num/10; 
//     }
//     return num; 
// }


// ll pegarZero(ll num){
//     while(num > 10){
//         num = num/10; 
//     }
//     return num; 
// }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t; 
    cin >> t; 

    ll n; 
    v64 zeus(t); 

    forn(i, 0, t){
       cin >> zeus[i]; 
    }

    bool done = false; 

    // forn(i, 0, t - 1){
    //     if (zeus[i] <= zeus[i + 1]  && contaDigitos(zeus[i + 1]) == contaDigitos(zeus[i]) && done == false){
    //         ll aux = zeus[i]; 
    //         ll count = 0; 
    //         while(aux != 0){
    //             if (aux%10 != 9){
    //                 if (done == true) break; 
    //                 ll teste = zeus[i] + pow(1, count); 
    //                 aux = aux%10; 
    //                 done = true; 
    //                 if (teste > zeus[i + 1]){
    //                     zeus[i] += pow(1, count); 
    //                 } else {
    //                     break; 
    //                 }
    //             } else {
    //                 aux = aux%10; 
    //                 count++; 
    //             }
    //         }
    //     }

    //     if (zeus[i] <= zeus[i + 1]  &&  contaDigitos(zeus[i + 1]) == contaDigitos(zeus[i])) {
    //         if(zeus[i + 1] - pow(10, contaDigitos(zeus[i + 1]) - 2) < zeus[i]){
    //             zeus[i + 1] -= pow(10, contaDigitos(zeus[i + 1]) - 2); 
    //         } 
    //         else if (zeus[i + 1] - pegarPrimeiroDigito(zeus[i], zeus[i+1])*pow(10, contaDigitos(zeus[i + 1]) - 1) < zeus[i]) {
    //             zeus[i + 1] -= pegarPrimeiroDigito(zeus[i], zeus[i+1])*pow(10, contaDigitos(zeus[i + 1])); 
    //         }
    //     }

    // }

    forn(i, 0, t - 1){
        if (zeus[i] <= zeus[i + 1]  && contaDigitos(zeus[i + 1]) == contaDigitos(zeus[i]) && done == false){
            if (zeus[i] % pow(10, contaDigitos(zeus[i])) != 9)

            }
        }

       

    }

    forn(i, 0, t){
      cout << zeus[i] << " "; 
    }
}

/*

if (new.size() = old.size() && old < new) {
    if (old%10 != 9) {
        old += 1; 
    }
}

*/