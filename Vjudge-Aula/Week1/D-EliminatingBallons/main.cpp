#include <bits/stdc++.h> 
#include <iostream>

using namespace std; 
typedef long long ll;

int main(){
    int N; 
    cin >> N; 
    vector<ll> alturas(N);
    for(int i = 0; i < N; i++){
        cin >> alturas[i];
    }

    map <ll, ll> flechas; 
    ll countFlechas = 0; 

    for(int h : alturas) { //for (int i = 0; i < alturas.size(); i++)
        if(flechas[h] > 0){
            flechas[h]--; 
            flechas[h - 1]++; 
        }
        else{
            countFlechas++;
            flechas[h - 1]++;
        }
    }
    cout << countFlechas; 
}
