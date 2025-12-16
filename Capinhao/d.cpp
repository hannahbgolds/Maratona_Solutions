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

void solve() {
    ll n, m; 
    cin >> n >> m; 

    string op; 
    ll num; 

    v64 sim(m, 0);   // sim[i] = amigo que gostou do filme i
    v64 nao(m, 0);   // nao[i] = amigo que nao gostou do filme i
    v64 amigos(n, 0); // amigos[i] = 1 se satisfeito
    v64 filmes(m, 0); // filmes[i] = -1 (incluir), -2 (excluir), 0 (indefinido)

    forn(i, 1, n + 1){
        forn(j, 0, 2){
            cin >> op >> num;
            if (op == "S") {
                sim[num - 1] = i; 
            } else if (op == "N"){
                nao[num - 1] = i; 
            }
        }
    }

    forn(i, 0, m){
        if(sim[i] == 0 && nao[i] != 0){
            ll amigo = nao[i] - 1;
            if (filmes[i] == -1) {
                cout << "IMPOSSIVEL" << ln;
                return;
            }
            filmes[i] = -2;
            amigos[amigo] = 1;
        }
        else if(sim[i] != 0 && nao[i] == 0){ 
            ll amigo = sim[i] - 1;
            if (filmes[i] == -2) {
                cout << "IMPOSSIVEL" << ln;
                return;
            }
            filmes[i] = -1;
            amigos[amigo] = 1;
        }
    }

    forn(i, 0, n){
        if(amigos[i] == 0){
            bool resolveu = false;
            forn(j, 0, m){
                if(sim[j] == i + 1){
                    if(filmes[j] == -2) continue;
                    if(filmes[j] == 0) filmes[j] = -1;
                    amigos[i] = 1;
                    resolveu = true;
                    break;
                } else if (nao[j] == i + 1){
                    if(filmes[j] == -1) continue;
                    if(filmes[j] == 0) filmes[j] = -2;
                    amigos[i] = 1;
                    resolveu = true;
                    break; 
                }
            }
            if (!resolveu){
                cout << "IMPOSSIVEL" << ln;
                return;
            }
        }
    }

    forn(i, 0, m){
        if (filmes[i] == -1 || filmes[i] == 0){
            cout << "S" << " "; 
        } else if (filmes[i] == -2){
            cout << "N" << " "; 
        }
    }         
    cout << ln;
}

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc = 1;
    // cin >> tc;
    while (tc--) solve();
    return 0;
}
