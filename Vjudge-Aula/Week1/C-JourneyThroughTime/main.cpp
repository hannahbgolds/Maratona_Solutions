#include <bits/stdc++.h> 

using namespace std; 
typedef long long ll;

int main(){
    int n; 
    int i = 0; 
    set<ll> s;
    auto it = s.begin();
    *it;
    s.rbegin();
    while (n < i){
        

    }
}

//3
int readMin(int i, int n){
    int j = 1; 
    int menor = v[0]; 
    while (i > 0){
        if (v[j] < menor){
            menor = v[j];
        }
        i--; 
        j++;
    }
    return menor; 
}

//2
int readMax(int i, int n){
    int j = 1; 
    int maior = v[0]; 
    while (i > 0){
        if (v[j] > maior){
            maior = v[j];
        }
        i--; 
        j++;
    }
    return maior; 
}

//3
int sum(int i, int n){
    
}