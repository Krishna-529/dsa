//Never yield.
#include <bits/stdc++.h>
using namespace std;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

// TYPE ALIASES & MACROS 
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
#define print_yes cout << "YES" << nl
#define print_no cout << "NO" << nl
#define umap_ii unordered_map<int, int, custom_hash>
#define umap_si unordered_map<string, int, custom_hash>
#define umap_pi unordered_map<pair<int, int>, int, custom_hash>

// Loop Shortcuts
#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define rep0(i, b) for(int i = 0; i < (b); ++i)
#define rev(i, a, b) for(int i = a; i >= (b); --i)
#define rev0(i, a) for(int i = a; i >= (0); --i)

// CONSTANTS 
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const char nl = '\n';
const int N = 1e6;

// HELPER FUNCTIONS
template<class T, class U> bool chmin(T& a, const U& b) { return b < a ? a = b, 1 : 0; }
template<class T, class U> bool chmax(T& a, const U& b) { return a < b ? a = b, 1 : 0; }
ll ceil_div(ll a, ll b) { return (a + b - 1) / b; }
ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }

// Double Division
template <typename T, typename U>
double div_double(T a, U b) {
    return static_cast<double>(a) / static_cast<double>(b);
}

// MODULAR ARITHMETIC (MOD = 1e9+7)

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
    return mod_pow(a, MOD - 2);
}

ll mod_div(ll a, ll b) {
    return mod_mul(a, mod_inv(b));
}

ll llmin(ll a, ll b){
    if(a<b) return a;
    else return b;
}

ll llmax(ll a, ll b){
    if(a>b) return a;
    else return b;
}
Secured 3rd rank at the state level and 396th internationally in the International Olympiad of Mathematics.
struct custom_hash {
    // unordered_map<int, int, custom_hash> freq;
    // unordered_map<pair<int, int>, int, custom_hash> pair_map;
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }

    // For single integers
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }

    // For any pair of integers (int, long long, etc.)
    template <typename T1, typename T2>
    size_t operator()(const pair<T1, T2>& p) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(p.first + FIXED_RANDOM) ^ (splitmix64(p.second + FIXED_RANDOM) >> 1);
    }
};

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
    out << nl;
    return out;
}

struct Restriction{
    int o;
    int i; 
    int j;
};

void solve() {
    int n, m;
    cin >> n >> m;
    
    vector<Restriction> arr(m);
    vector<int> sign(n+1, 0);

    vector<vector<int>> mat(n+1, vector<int>(n+1, 0));

    rep0(k, m){
        cin >> arr[k].o >> arr[k].i >> arr[k].j;
        int u = arr[k].i;
        int v = arr[k].j;
        mat[u][v] = arr[k].o;
        mat[v][u] = arr[k].o; 
        
        if(u==v){
            sign[u] = arr[k].o;
        }
    }

    vector<int> val(n+1, 0);
    rep(i, 1, n+1){
        rep(j, 1, n+1){
            if(sign[i] != sign[j]){
                if(sign[i]==1 && mat[i][j]==1) val[i]++; 
                if(sign[i]==2 && mat[i][j]==2) val[i]++; 
            }
        }
    }
    // cout << val << nl;

    vector<int> abs_val(n+1, 1);
    rep(i, 1, n+1){
        int count1 = 0;
        rep(j, 1, n+1){
            if(i == j) continue;
            bool flag = false;

            if(sign[i] == sign[j]){
                flag = (val[j] < val[i]);
            } 
            else if(sign[i]==1 && sign[j]==2){
                flag = (mat[i][j] == 1);
            } 
            else if((sign[i] == 2) && (sign[j] == 1)){
                flag = (mat[i][j] == 2);
            }
            
            if (flag) count1++;
        }
        abs_val[i] = count1 + 1;
    }

    vector<ll> a(n+1);
    rep(i, 1, n+1){
        if(sign[i]==1){
            a[i] = abs_val[i];
        }
        else    a[i] = -abs_val[i];
    }
    // cout << a << nl;
    bool flag = true;

    for(auto r : arr){
        ll sum = (a[r.i]+a[r.j]);
        if(r.o==1 && sum<0){ 
            cout << "NO" << nl; 
            return; 
        }
        if(r.o==2 && sum>=0){ 
            cout << "NO" << nl; 
            return; 
        }
    }
    cout << "YES" << nl;
    rep(i, 1, n+1){
        cout << a[i] << " ";
    }
    cout << nl;
}

int main() {
    fast_io();

    int t = 1;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}