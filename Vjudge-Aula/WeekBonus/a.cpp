#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t; 

    while (t--){
        ll d, s; 
        cin >> d >> s; 
        ll estado, passouDoUm = 0; 
        ll countZeros = 0; 

        for (ll i = 0; i < d; i++){ 
            cin >> estado;
            if (estado == 0 && passouDoUm == 1){
                countZeros++; 
            } 
            else if (estado == 1 && countZeros != 0){
                s--;
                s -= countZeros; 
                countZeros = 0; 
            }
            else if (estado == 1){
                s--;
                passouDoUm = 1;  
            } 
        } 

        if (s < 0) {
            cout << "NO" << ln; 
        } else {
            cout << "YES" << ln; 
        }
    }

}

