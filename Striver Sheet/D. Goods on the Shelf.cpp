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

struct PairHash {
    size_t operator()(const pair<int,int>& p) const {
        return hash<int>{}(p.first) ^ (hash<int>{}(p.second) << 1);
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
    cout << endl;
    return out;
}

void int_to_bin(int n, vector<int> &bin){
    rep0(i, 32){
        if(n&1) bin[i] = 1;
        n = (n>>1);
    }
}

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    cin >> a;

    vector<ll> dup_a = a;
    sort(all(dup_a));
    int count = 1;
    rep(i, 1, n)    if(dup_a[i] != dup_a[i-1])  count++;

    int k = 1;
    rep0(i, n - 1){
        if(a[i] != a[i+1]) k++;
    }

    if(k == count){
        print_yes;
        return;
    }
    if(k-count > 4){
        print_no;
        return;
    }

    map<ll, int> freq;
    freq[a[0]]++;
    rep(i, 1, n){
        if(a[i] != a[i-1]) freq[a[i]]++;
    }

    set<ll> s;
    for(pair<int, int> p : freq){
        if(p.second > 1) s.insert(p.first);
    }

    vector<int> c;
    int l = 0;
    rep0(i, n){
        if(i==(n-1) || a[i]!=a[i+1]){
            int r = i;
            if (s.count(a[l])) {
                c.pb(l);
                c.pb(r);
                if(l>0) c.pb(l - 1);
                if(r<(n-1))   c.pb(r + 1);
            }
            l = i+1;
        }
    }

    sort(all(c));
    vector<int> dup;
    if(!c.empty())  dup.pb(c[0]);
    rep(i, 1, c.size()){
        if(c[i] != c[i-1])  dup.pb(c[i]);
    }
    c = dup;

    int sz = c.size();
    rep0(i, sz){
        rep(j, i+1, sz){
            int i1 = c[i];
            int i2 = c[j];
            if (a[i1] == a[i2]) continue;

            int b[4];
            int x = 0;
            if(i1>0){
                b[x] = i1-1;
                x++;
            }
            if(i1 < (n-1)){
                b[x] = i1;
                x++;
            }

            if(i2>0){
                bool dup = false;
                rep0(t, x) if(b[t] == i2-1) dup = true;
                if(!dup){
                    b[x] = i2 - 1;
                    x++;
                }
            }
            if(i2< (n - 1)){
                bool dup = false;
                rep0(t, x) if(b[t] == i2) dup = true;
                if(!dup){
                    b[x] = i2;
                    x++;
                }
            }

            int old_c = 0;
            rep0(t, x){
                if(a[b[t]] != a[b[t]+1]) old_c++;
            }
            swap(a[i1], a[i2]);

            int new_c = 0;
            rep0(t, x){
                if(a[b[t]] != a[b[t]+1]) new_c++;
            }
            if(count == (k - old_c + new_c)){
                print_yes;
                return;
            }
            swap(a[i1], a[i2]);
        }
    }
    print_no;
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