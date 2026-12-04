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
#define print_yes cout << "YES" << nl
#define print_no cout << "NO" << nl

// Loop Shortcuts
#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define rep0(i, b) for(int i = 0; i < (b); ++i)
#define rev(i, a, b) for(int i = a; i >= (b); --i)
#define rev0(i, a) for(int i = a; i >= (0); --i)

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

void int_to_bin(int n, vector<int> &bin){
    rep0(i, 32){
        if(n&1) bin[i] = 1;
        n = (n>>1);
    }
}

struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    cin >> a;

    unordered_map<int, int, custom_hash> mapp;
    unordered_map<int, int, custom_hash> ops;
    
    mapp.reserve(n * 35);   
    ops.reserve(n * 35);
        
    set<ll> s;
    if(a[0] == 1){
        s.insert(1);
        s.insert(2);
    }
    else{
        int num = a[0];
        // s.insert(num);
        while(num>1){
            s.insert(num);
            if(num & 1) num++;
            else num/=2;
        }
        s.insert(1);
    }

    rep0(i, n){
        ll num = a[i];
        if(num == 1){
            mapp[1]++;
            mapp[2]++;
            ops[2]++;
            continue;
        }

        ll op = 0;
        if(s.find(num)!=s.end()) mapp[num]++;
        // op++;

        while(num>1){
            op++;
            if(num&1){
                num++;
                if(s.find(num)!=s.end()) ops[num]+=op;
                if(s.find(num)!=s.end()) mapp[num]++;
            }
            else{
                num = num/2;
                if(s.find(num)!=s.end()) ops[num]+=op;
                if(s.find(num)!=s.end()) mapp[num]++;
            }
        }
        mapp[1]++;
    }
    if(a[n-1] == 1){
        if(ops[2]<ops[1])   cout << ops[2] << nl;
        else    cout << ops[1] << nl;
    }
    else{
        ll num = a[n-1];
        int min_ops = INT_MAX;
        while(num>1){
            if(mapp[num]>=n)    min_ops = min(min_ops, ops[num]);
            if(num & 1) num ++;
            else num/=2;
        }
        min_ops = min(min_ops, ops[1]);

        cout << min_ops << nl;
    }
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