//Never yield.
#include <bits/stdc++.h>
using namespace std;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

// --- TYPE ALIASES & MACROS ---
using ll = long long;
using ld = long double;
using ull = unsigned long long;

#define pb push_back
#define mp make_pair
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define fi first
#define se second

// Loop Shortcuts
#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define rev(i, a, b) for(int i = a; i >= (b); --i)

// --- CONSTANTS ---
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const char nl = '\n';

// --- HELPER FUNCTIONS ---
template<class T> bool chmin(T& a, const T& b) { return b < a ? a = b, 1 : 0; }
template<class T> bool chmax(T& a, const T& b) { return a < b ? a = b, 1 : 0; }
ll ceil_div(ll a, ll b) { return (a + b - 1) / b; }
ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }

// Double Division
template <typename T, typename U>
double div_double(T a, U b) {
    return static_cast<double>(a) / static_cast<double>(b);
}

// --- MODULAR ARITHMETIC (MOD = 1e9+7) ---

ll mod_add(ll a, ll b) {
    a %= MOD;
    b %= MOD;
    ll res = a + b;
    if (res >= MOD) res -= MOD;
    return res;
}

ll mod_sub(ll a, ll b) {
    a %= MOD;
    b %= MOD;
    ll res = a - b;
    if (res < 0) res += MOD;
    return res;
}

ll mod_mul(ll a, ll b) {
    return (a % MOD * (b % MOD)) % MOD;
}

ll mod_pow(ll a, ll b) {
    ll res = 1;
    a %= MOD;
    while (b > 0) {
        if (b & 1) res = mod_mul(res, a);
        a = mod_mul(a, a);
        b >>= 1;
    }
    return res;
}

ll mod_inv(ll a) { 
    // Fermat's Little Theorem (since MOD is prime)
    return mod_pow(a, MOD - 2);
}

ll mod_div(ll a, ll b) {
    return mod_mul(a, mod_inv(b));
}

template <typename T>
istream &operator>>(istream &in, vector<T> &vec)
{
    for (auto &element : vec)
    {
        in >> element;
    }
    return in;
}
template <typename T>
ostream &operator<<(ostream &out, const vector<T> &vec)
{
    for (const auto &element : vec)
    {
        out << element << " ";
    }
    cout << endl;
    return out;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    cin >> a;

    // vector<bool> give_contest(n);
    // vector<bool> go_to_gym(n);

    // for(int i=0; i<n; i++){
    //     give_contest[i] = (a[i]%2);
    //     go_to_gym[i] = (a[i]>1)
    // }

    bool gym = true, contest = true;
    int rest = 0;

    for(int i=0; i<n; i++){
        // cout << a[i];
        if(a[i]==0){
            rest ++;
            // cout << i << " ";
            // cout << 1;
            gym = true;
            contest = true;
        }
        if(a[i]==1){
            if(contest) contest = false;
            else{
                rest++;
            // cout << i << " ";
                contest = true;
            }
            gym = true;
        }
        if(a[i] == 2){
            if(gym) gym = false;
            else{
                rest++;
            // cout << i << " ";
                gym = true;
            }
            contest = true;
        }
        if(a[i] == 3){
            if(!gym){
                contest = false;
                gym = true;
            }
            else if(!contest){
                gym = false;
                contest = true;
            }
        }
    }

    cout << rest;
}

int main() {
    fast_io();
    int t = 1;
    // cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}