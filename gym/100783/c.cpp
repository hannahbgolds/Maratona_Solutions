#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll dist, distR; 
    cin >> dist; 

    for (int i = 0; i < dist; i++){
        cin >> distR; 



    }

}

/*
1 3 5 
1 2 3 
distâncias robo 

2 4 5 7 8 9
1 2 3 4 5 6 
buracos

chegar no 1º
1 1
count++

chegar no 2º
1 3 
count++

chegar no 3º
5
count++

chegar no 4º
é maior que o maior sozinha (ent vai precisar combinar 2)
tento ultimos 2 (5 e 3) ele ultrapassa
tento ando com o ponteiro de dentro fica 5 e 1, menos 
então não dá

chegar no 5º
é maior que o maior sozinha (ent vai precisar combinar 2)
tento ultimos 2 (5 e 3) ele consegue
5 3 
count++

chegar no 6º
é maior que o maior sozinha (ent vai precisar combinar 2)
tento ultimos 2 (5 e 3) ele consegue
são menos, não dá
*/ 
