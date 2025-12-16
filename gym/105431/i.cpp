#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

ll binary_decimal(string num) {
    ll soma = 0;
    for (char c : num) {
        soma = soma * 2 + (c - '0');
    }
    return soma;
}

string decimal_binary(ll num){

}

string dividir(string num) {
    bitset<1000> b1(num);
    b1 >>= 1;
}

string soma_binary(string num, string num2){

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, d, m; 


    ll numd = binary_decimal(d); 

    if (s.length() > numd){
        cout << "Infinite money!" << ln; //se o pagamento tiver mais dígitos que o num de dia
    } else {
        ll i = 0; 
        while(m.length() > 0 && m != "0"){ //enquanto o valor no banco for maior que 0
            if (i%numd == 0) { //se o dia for o do pagamento
                m = dividir(soma_binary(m, d));  //divide a soma do que tem no banco com o salario
            } else { //se nao for o dia do pagamento
            m = dividir(m); //divide valor no banco por 2 (shift p/ esquerda)
            } 
            i++; //aumenta o dia
        }
        cout << decimal_binary(i) << ln; //sai o dia em binario 
    }
}


/*

s > 101110101 > pagamento do novo trabalho > 373
d > 1010 > a cada d dia, comecando no d dia > 10
m > 10001110101010101 > dinheiro que tem atualmente > 73045

dia 1: se for par, 73045/2, se for impar 73045/2 + 1
dia 2: resto dia 1 / 2 
dia 3 ...
...
dia 10: dia 9 / 2 + 373

*/