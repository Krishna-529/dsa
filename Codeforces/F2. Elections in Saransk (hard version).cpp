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
const int N = 5e5;
int smallest_prime[N + 1];
int freq[N + 1];
int freq2[N + 1];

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
void find_smallest_prime(){
    rep(i, 2, N+1)    smallest_prime[i] = i;

    for(ll i=2; i*1LL*i<=N; i++){
        if(smallest_prime[i] == i){
            for(ll j=i*1LL*i; j<=N; j+=i){
                chmin(smallest_prime[j], i);
            }
        }
    }
}

void int_to_bin(int n, vector<int> &bin){
    bin.assign(32, 0);
    rep0(i, 32){
        if(n&1) bin[i] = 1;
        n = (n>>1);
    }
}

void mark_prime_factors(int num, umap_ii &freq){
    if(num<=1)  return;
    
    else{
        while(num>1){
            freq[smallest_prime[num]]++;
            num /= smallest_prime[num];
        }
    }
}

ll count_ways(vector<int> &b, int c, int limit, int target_sum){
    if(target_sum < 0)  return 0;

    vector<ll> dp(target_sum+1, 0);
    vector<ll> next_dp(target_sum+1, 0);
    dp[0] = 1;

    int m = b.size();
    rep0(i, m){
        int ei = b[i];
        int k = min(ei, limit);

        ll cur_sum = 0;
        rep0(s, target_sum+1){
            cur_sum += dp[s];
            if(cur_sum >= MOD) cur_sum -= MOD;
            
            if(s>k){
                cur_sum -= dp[s-k-1];
                if(cur_sum < 0) cur_sum += MOD;
            }
            next_dp[s] = cur_sum;
        }
        swap(dp, next_dp);
    }
    
    return dp[target_sum];
}

ll find_ways(vector<int> &a, int p, int c){
    vector<int> b;
    int n = a.size();
    rep0(i, n){
        if(a[i]%p == 0){
            int e_i = 0;
            int a_i = a[i];
            while(a_i%p == 0){
                e_i++;
                a_i /= p;
            }
            b.pb(e_i);
        }
    }

    if (b.empty()) {
        return (c == 0) ? 1 : 0;
    }

    int m=b.size();
    ll total_ways = 0;

    int M_max = *max_element(all(b));
    // sum_exp = M + c
    ll ret = 0;
    rep0(i, M_max+1){
        ll x = count_ways(b, c, i, i+c);
        ll y = 0;
        if(i>0) y = count_ways(b, c, i-1, i+c);
        ret = mod_add(ret, mod_sub(x, y));
    }

    return ret;
}


// Write the code here
void solve() {
    int n, x;  cin >> n >> x;
    vector<int> a(n);
    cin >> a;

    umap_ii freq;
    rep0(i, n){
        mark_prime_factors(a[i], freq);
    }

    umap_ii freq2;
    mark_prime_factors(x, freq2);
    
    vector<int> primes_in_x;
    vector<int> primes_not_in_x;
    for(auto p: freq){
        if(freq2[p.first])  primes_in_x.pb(p.first);
        else    primes_not_in_x.pb(p.first);
    }
    for(auto p: freq2){
        if(freq[p.first] == 0){
            cout << 0 << nl;
            return;
        }
    }

    ll ans = 1;
    rep0(i, primes_in_x.size()){
        ans = mod_mul(ans, find_ways(a, primes_in_x[i], freq2[primes_in_x[i]]));
    }

    rep0(i, primes_not_in_x.size()){
        ans = mod_mul(ans, freq[primes_not_in_x[i]]+1);
    }

    cout << ans << nl;
}

int main() {
    fast_io();

    // vector<int> smallest_prime(N+1);
    find_smallest_prime();  // add krna hai void solve me as a param

    int t = 1;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}