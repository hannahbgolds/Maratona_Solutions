#include <iostream>
using namespace std;

string nextToServe(int k, int t, int n){
    int aux = (t + n)/k; 
    return (aux % 2 == 0) ? "Thiago" : "Nathan";
}

int main() {
    int T;
    cin >> T; 

    while (T--) {
        int k, t, n;
        cin >> k >> t >> n;
        cout << nextToServe(k, t, n) << endl;
    }

    return 0;
}