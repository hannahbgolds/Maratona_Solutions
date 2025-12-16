#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n; 
    cin >> n; 

    if (n % 2 == 0) { 
        cout << n/2 << ln; 
        for (ll i = 0; i < n/2; i++){
            cout << 2 << " "; 
        }
    } else {
        cout << (n/2) << ln; 
        for (ll i = 0; i < (n/2) - 1; i++){
            cout << 2 << " "; 
        }
        cout << 3; 
    }
    cout << ln; 
}