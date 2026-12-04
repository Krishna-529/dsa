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

ll lowest_pow_of_2(ll num){
    ll x = 1;
    while(num%2==0){
        x = x<<1LL;
        num = num >> 1LL;
    }
    return x;
}

ll bigger(ll a, ll b){
    if(a>b) return a;
    else return b;
}

ll smaller(ll a, ll b){
    if(a<b) return a;
    else return b;
}

void mask(vector<ll> &masks, ll m){
    ll x = 1;
    while(m){   //m destroyed
        if((m%2 == 1)){
            masks.pb(x);
        }
        x = x << 1LL;
        m = m>>1LL;
    }

    reverse(all(masks));
}

void solve() {
    ll s, m;
    cin >> s >> m;

    if((s % (lowest_pow_of_2(m)))){
        cout << -1 << nl;
        return;
    }      

    vector<ll> masks;
    mask(masks, m);
    // cout << masks;

    ll low = 0, high = s/lowest_pow_of_2(m);
    ll n = high;
    while(high >= low){
        ll n_mid = (high+low)>>1LL;

        ll sum = s;
        for(auto x: masks){
            ll y = smaller(n_mid, sum/x);
            sum -= y*1LL*x;

            if(sum==0)  break;
        }
        if(sum) low = n_mid+1;
        else{
            high = n_mid-1;
            n = n_mid;
        }
    }

    cout << n << nl;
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