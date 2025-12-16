#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"; 

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll N; 
    ll countS = 0, countT = 0;
    cin >> N; 
    
    string S, T;
    
    cin >> S;
    for (ll i = 0; i < N; i++) {
        if (S[i] == '*'){
            countS++; 
        }
    }

    cin >> T; 
    for (ll i = 0; i < N; i++) {
        if (T[i] == '*'){
            countT++; 
        }
    }
    
    cout << fixed << setprecision(2) << (double)(countS - countT) / countS << ln; 
}