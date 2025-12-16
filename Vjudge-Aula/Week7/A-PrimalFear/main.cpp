#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"; 

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

bool naoTemZero(ll num) {
    while (num != 0) {
        if (num % 10 == 0) {
            return false;
        }
        num = num / 10;
    }
    return true;
}

// v64 crivo(ll N){
//     ll M = pow(10, 6);
//     v64 divisores( + 1, 1);
//     v64 primos;

//     for (ll i = 2; i <= M; i++) {
//         if (divisores[i] == 1 && naoTemZero(i)) {
//             primos.push_back(i);
//             divisores[i] = i;
//         }

//         for (ll j = 0; j < primos.size(); j++) {
//             ll naoPrimo = divisores[i] * primos[j];
//             if (primos[j] > divisores[i]) break; 
//             if (naoPrimo > M) break;
//             divisores[naoPrimo] = divisores[i];
//         }
//     }

//     v64 primosMedo; 
//     for(int i = 0; i < N; i++){
//         ll aux = primos[i];
//         while(aux != 0){ 
//             if (aux % 10 == 0 or divisores[i] != i){
//                 return; 
//             }
//             aux = aux/10; 
//         }
//         primosMedo.push_back(primos[i]);
//     }

    
// }

// v64 primosQueTemMedo(ll N){
//     v64 vPrimos = crivo(pow(10, 6)); 
//     for(int i = 0; i < vPrimos.size(); i++){
//         while (vPrimos[i] != 0) {
//             if (vPrimos[i] % 10 == ) {
//                break;
//             }
//             num = num / 10;
//         }
//     }
// }


int main() {
    ll T, N;
    cin >> T;

    while (T--) {
        cin >> N;
        
        ll M = pow(10, 6);
        v64 divisores(M + 1, 1);
        v64 primos;
    
        for (ll i = 2; i <= M; i++) {
            if (divisores[i] == 1 && naoTemZero(i)) {
                primos.push_back(i);
                divisores[i] = i;
            }
    
            for (ll j = 0; j < primos.size(); j++) {
                ll naoPrimo = i * primos[j];
                if (primos[j] > divisores[i]) break; 
                if (naoPrimo > M) break;
                divisores[naoPrimo] = divisores[i];
            }
        }
       
        v64 primosMedo; 
        for(int i = 0; i < N; i++){
            ll aux = primos[i];
            while(aux != 0){ 
                if (aux % 10 == 0 or divisores[i] != i){
                    break; 
                }
                aux = aux/10; 
            }
            primosMedo.push_back(primos[i]);
        }
       
       
        cout << primosMedo.size() << ln;
    }
}
