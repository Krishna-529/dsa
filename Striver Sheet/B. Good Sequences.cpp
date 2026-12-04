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
const int N = 1e5;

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

// Frequent used functions
void find_primes(vector<int>& primes){
    vector<bool> is_prime(N+1, true);
    is_prime[0] = false;  
    is_prime[1] = false;

    for(ll i=2; i*1LL*i<=N; i++){
        if(is_prime[i]){
            for(ll j=i*1LL*i; j<=N; j+=i){
                is_prime[j] = false;
            }
        }
    }

    rep0(i, N+1)    if(is_prime[i]) primes.pb(i);
}

void int_to_bin(int n, vector<int> &bin){
    bin.assign(32, 0);
    rep0(i, 32){
        if(n&1) bin[i] = 1;
        n = (n>>1);
    }
}

void find_prime_factors(int num, vector<int>&v, vector<int>& primes){
    if(num == 1)    return;

    for(int p: primes){
        if(num == 1)    return;
        if(num % p == 0){
            v.pb(p);
            while(num%p == 0)   num/=p;
        }
    }

    if(num > 1) v.pb(num);
}


// Write the code here
void solve(vector<int> &primes) {
    int n;
    cin >> n;
    vector<int> a(n);
    cin >> a;

    vector<vector<int>> prime_factors(n);
    rep0(i, n){
        int num = a[i];
        find_prime_factors(num, prime_factors[i], primes);
    }

    umap_ii last_mult;
    umap_ii dp;

    rep0(i, n){
        int num = a[i];
        dp[num] = 1;
        for(int p: prime_factors[i]){
            chmax(dp[num], dp[last_mult[p]]+1);
            last_mult[p] = num;
        }
    }

    int ans = 1;
    for(pair<int, int> p: dp){
        chmax(ans, p.second);
    }

    cout << ans;
}

int main() {
    fast_io();

    vector<int> primes;
    find_primes(primes);

    int t = 1;
    // cin >> t;
    while(t--) {
        solve(primes);
    }
    return 0;
}