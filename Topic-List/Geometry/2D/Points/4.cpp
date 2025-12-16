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
    ll x, y, z;
    cin >> x >> y >> z; 


}

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll tc;

    while (tc != 0){
        cin >> tc;
        while (tc--) solve();
    }

    return 0;
}



struct Pole {
    ll x, y; int z;
    long double ang;   // atan2(y, x)
    long long r2;      // x*x + y*y
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const long double EPS = 1e-15L;
    int N, ds = 1;

    while ( (cin >> N) && N != 0 ) {
        vector<Pole> v; v.reserve(N);
        for (int i = 0; i < N; ++i) {
            ll x, y; int z;
            cin >> x >> y >> z;
            long double ang = atan2((long double)y, (long double)x);
            long long r2 = x*x + y*y;
            v.push_back({x, y, z, ang, r2});
        }

        // Ordena por ângulo e, para mesmo ângulo, por distância (r2) crescente
        sort(v.begin(), v.end(), [](const Pole& a, const Pole& b){
            if (a.ang < b.ang) return true;
            if (a.ang > b.ang) return false;
            if (a.r2 != b.r2)  return a.r2 < b.r2;
            if (a.x != b.x)    return a.x < b.x;
            return a.y < b.y;
        });

        vector<pair<ll,ll>> invisible;
        invisible.reserve(N);

        long double cur_ang = numeric_limits<long double>::infinity();
        int max_h = -1;

        for (const auto& p : v) {
            // Novo raio (ângulo) quando a diferença passa do EPS
            if (!isfinite(cur_ang) || fabsl(p.ang - cur_ang) > EPS) {
                cur_ang = p.ang;
                max_h = -1;
            }
            if (p.z > max_h) {
                max_h = p.z;     // visível
            } else {
                invisible.emplace_back(p.x, p.y); // bloqueado
            }
        }

        cout << "Data set " << ds++ << ":\n";
        if (invisible.empty()) {
            cout << "All the lights are visible.\n";
        } else {
            sort(invisible.begin(), invisible.end(),
                 [](auto& a, auto& b){
                     if (a.first != b.first) return a.first < b.first;
                     return a.second < b.second;
                 });
            cout << "Some lights are not visible:\n";
            for (size_t i = 0; i < invisible.size(); ++i) {
                char endch = (i + 1 == invisible.size()) ? '.' : ';';
                cout << "x = " << invisible[i].first
                     << ", y = " << invisible[i].second
                     << endch << "\n";
            }
        }
    }
    return 0;
}
