#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

ll contar (multiset<ll>&caf, ll T) {
    ll count = 0, sum = 0; 
    for (ll tempo : caf) {
        if (sum + tempo > T) break;  
        sum += tempo;
        count++;
    }
    return count;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll N, T; 
    cin >> N; 
    cin >> T; 
    
    char b;
    ll v;
    multiset<ll> c, f, p, q;

    while(N--){
        cin >> b; 
        cin >> v; 
        if (b == 'C') c.insert(v);
        else if (b == 'F') f.insert(v);
        else if (b == 'P') p.insert(v);
        else if (b == 'Q') q.insert(v);
    }

    cout << contar(c, T) + contar(f, T) + contar(p, T) + contar(q, T) << ln; 
}