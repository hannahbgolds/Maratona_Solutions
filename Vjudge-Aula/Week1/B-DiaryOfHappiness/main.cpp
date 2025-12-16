#include <iostream>
using namespace std;

//fazer tudo em long long em vez de int 
//#include <bits/stdc++.h> 
//ios_base::sync_with_stdio(false); cin.tie(NULL); 


string happinessAverage(int n){
    int a; 
    int total = 0; 

    while (n > 0){
        cin >> a; 
        total = total + a; 
        n--; 
    }

    if (total < 0){
        return ":("; 
    }
    else if (total == 0){
        return ":|"; 
    }
    else {
        return ":)"; 
    }
}

int main() {
    int n;
    cin >> n; 
    cout << happinessAverage(n) << '\n'; 
    return 0;
}
