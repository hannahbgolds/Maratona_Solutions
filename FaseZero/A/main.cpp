#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"; 

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll C, G; 
    cin >> C;
    if (C == 1){
        cout << "vivo e morto" << ln; 
    }
    else{
        cin >> G; 
        if (G == 1){
            cout << "vivo" << ln; 
        } else {
            cout << "morto" << ln; 
        }
    }
}