#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll qtdIng, magicP;
    cin >> qtdIng >> magicP;

    ll a1, b1; 
    v64 a, b;
    for (ll i = 0; i < qtdIng; i++) {
        cin >> a1;
        a.push_back(a1);
    }
    for (ll i = 0; i < qtdIng; i++) {
        cin >> b1;
        b.push_back(b1); 
    }

    ll esq = 0, dir = 2e9, resposta = 0;

    while (esq <= dir) {
        ll x = esq + (dir - esq) / 2;

        ll totalNecessario = 0;

        for (ll i = 0; i < qtdIng; i++) {
            ll qtdNecessaria = a[i] * x;
            if (qtdNecessaria > b[i]) {
                totalNecessario += qtdNecessaria - b[i];
            }

            if (totalNecessario > magicP) break; 
        }

        if (totalNecessario > magicP) {
            dir = x - 1;
        } else {
            resposta = x;
            esq = x + 1;
        }
    }

    cout << resposta << ln;
    return 0;
}
