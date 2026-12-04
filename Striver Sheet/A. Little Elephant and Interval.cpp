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

bool is_beautiful(ll num){
    int dig = num%10;
    while(num>=10){
        num = num/10;
    }
    return dig==num;
}

bool check_last(ll num){
    int dig = num%10;
    while(num>=10){
        num = num/10;
    }
    return dig>num;
}

ll func(ll target, int n, vector<ll>& a, vector<ll>& b, vector<ll>& prev_sum, vector<ll>& numbers){
    // if(target==1)   return 1;

    int l=0, r=n-1;
    int i=l;
    while(r>=l){
        int mid = (l+r)>>1;
        if(a[mid] <= target){
            i = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    // if(a[i]==target)    return prev_sum[i-1]+1;
    // cout << a[i] << nl;

    if(target>b[i]){
        // cout << prev_sum[i] << " " << numbers[i] << nl;
        return prev_sum[i]+numbers[i];
        
    }
    else return (prev_sum[i]+(target/10 - a[i]/10 + check_last(target)));
}

void solve() {
    ll l, r;    cin >> l >> r;

    vector<ll> a;
    for(int i=1; i<10; i++) a.pb(i);

    for(ll multiply=10; multiply<1e18; multiply*=(10LL)){
        for(int j=1; j<10; j++){
            ll x = multiply*1LL*j + j;
            a.pb(x);
        }
    }
    int n = a.size();

    vector<ll> b;
    for(int i=0; i<18; i++) b.pb(a[i]);
    ll y = 0;
    for(ll multiply=100; multiply<1e18; multiply*=(10LL)){
        y = ((y*10LL)+90);
        // cout << y << " ";
        for(int j=1; j<10; j++){
            ll x = multiply*1LL*j + j+ y;
            b.pb(x);
        }
    }

    vector<ll> prev_sum(n);
    ll sum = 0;
    vector<ll> numbers(n);

    for(int i=0; i<n; i++){
        prev_sum[i] = sum;
        numbers[i] = (b[i]/10 - a[i]/10 + 1);
        sum += numbers[i];
    }

    ll ans_left = func(l, n, a, b, prev_sum, numbers);
    ll ans_right = func(r, n, a, b, prev_sum, numbers);

    cout << ans_right-ans_left+is_beautiful(r) << nl;
    // cout << ans_right << " - " << ans_left << nl;
    // cout << prev_sum;
    // cout << check_last(1024);
    // cout << numbers;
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