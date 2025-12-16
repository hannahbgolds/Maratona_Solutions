#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"; 

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t, n, k; 
    cin >> t; 

    v64 a(n); 

    while (t--) {
        cin >> n >> k;
        for(int i = 0; i < n; i++){
            cin >> a[i]; 
        }
        sort(a.end(), a.begin()); 
    }
    
}