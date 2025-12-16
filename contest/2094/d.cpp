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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        string p, s;
        cin >> p >> s;

        ll i = 0, j = 0;
        bool valid = true;

        while (i < p.size() && j < s.size()) {
            char expected = p[i];  
            ll countP = 0, countS = 0;

            while (i < p.size() && p[i] == expected) {
                countP++;
                i++;
            }

            while (j < s.size() && s[j] == expected) {
                countS++;
                j++;
            }

            if (countS < countP || countS > 2 * countP) {
                valid = false;
                break;
            }
        }

        if (i < p.size() || j < s.size()) valid = false;

        cout << (valid ? "YES" : "NO") << ln;
    }
    return 0;
}
