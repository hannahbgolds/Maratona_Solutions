#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, m, k;
    cin >> n >> m >> k;

    v64 vA(n), vB(m);
    for (ll i = 0; i < n; i++) cin >> vA[i];
    for (ll i = 0; i < m; i++) cin >> vB[i];

    sort(vA.begin(), vA.end());
    sort(vB.begin(), vB.end());

    ll i = 0, j = 0, count = 0;

    while (i < n && j < m) {
        if (vB[j] < vA[i] - k) {
            j++; 
        } else if (vB[j] > vA[i] + k) {
            i++; 
        } else {
            count++; 
            i++;
            j++;
        }
    }

    cout << count << ln;
    return 0;
}