#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"; 

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t, n; 
    cin >> t; 

    string b; 

    while (t--){
        cin >> n; 
        cin >> b; 
        ll countS = 0; 
        for(ll i = 0; i < n; i++){
            if (b[i] == '1'){
                countS++; 
            }
        }
        ll countF = n - countS;
        if (countF * 100 > 25 * n){
            cout << "Bad" << ln; 
        }
        else {
            cout << "Good" << ln; 
        }
    }

    return 0; 
}