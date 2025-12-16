#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, limit; 
    cin >> n >> limit; 

    v64 peso(n); 
    for (int i = 0; i < n; i++) cin >> peso[i];
    sort(peso.begin(), peso.end());

    ll i = 0, j = n - 1, count = 0; 

    while(i <= j) {
        if(peso[i] + peso[j] <= limit){
            i++; 
            j--; 
        } else {
            j--; 
        } 
        count++; 
    }
    
    cout << count << ln; 
    return 0; 
}