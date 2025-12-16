#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<ll, ll> p64;
typedef vector<ll> v64;

#define forn(i, s, e) for (ll i = (s); i < (e); i++)
#define ln '\n'
#define out(x) cout << x << ln
#define outln(x, i, n) cout << x << " \n"[(i) == (n) - 1]

const ll INF = 0x3f3f3f3f3f3f3f3fll;

// #define DEBUG
#if defined(DEBUG)
    void dbg_out() { cerr << endl; }
    template<typename Head, typename... Tail>
    void dbg_out(Head H, Tail... T) { cerr << ' ' << H; dbg_out(T...); }
    #define dbg(...) cerr << "(" << #__VA_ARGS__ << "):", dbg_out(__VA_ARGS__) 
#else
    #define dbg(...) (void) 0
#endif

struct idPos {
    ll id;
    ll pos;
};

// int main(void) {
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);

//    ll t, n, p, id; 
//    cin >> t; 

//    idPos ID; 

//    while(t--){
//     vector<pair<ll, idPos>> v;

//     forn(i, 0, 3){
//         cin >> n; 
//         forn(j, 0, n){
//             cin >> id; 
//             idPos aux = {id, j}; 
//             v.push_back({0ll, aux}); 
//         }
//         forn(j, 0, n){
//             cin >> p; 
//             v[j].first = p; 
//         }

//         //para ordenar pelo p e pelo j depois 
//         sort(v.begin(), v.end(), [](const pair<ll, idPos>& a, const pair<ll, idPos>& b) {
//             if (a.first != b.first)
//                 return a.first < b.first; 
//             return a.second.pos < b.second.pos; 
//         });        

//         forn(k, 0, v.size()){
//             cout << v[k].second() << ln; 
//         }
//      }
//    }
// }


int main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        vector<pair<ll, idPos>> v;
        ll n;
        cin >> n;

        forn(j, 0, n) {
            ll id;
            cin >> id;
            idPos aux = {id, j}; 
            v.push_back({0ll, aux}); 
        }

        forn(j, 0, n) {
            ll p;
            cin >> p;
            v[j].first = p;
        }

        sort(v.begin(), v.end(), [](const pair<ll, idPos>& a, const pair<ll, idPos>& b) {
            if (a.first != b.first)
                return a.first < b.first;
            return a.second.pos < b.second.pos;
        });

        forn(k, 0, v.size()) {
            cout << v[k].second.id << " \n"[k == v.size() - 1];
        }
    }

    return 0;
}
