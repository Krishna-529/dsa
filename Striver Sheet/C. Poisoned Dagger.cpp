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

ll lmin(ll a, ll b){
    if(a<b) return a;
    else return b;
}

void solve() {
    ll n, h;    cin >> n >> h;
    vector<ll> a(n);
    cin >> a;

    ll low = 1, high = 1e18;
    ll ans = high;
    while(high>=low){
        ll curr_k = (low+high)/2;
        
        ll total_kill = 0;
        for(int i=0; i<n-1; i++){
            total_kill += lmin(curr_k, a[i+1]-a[i]);
        }
        total_kill += curr_k;

        if(total_kill >= h){
            ans = curr_k;
            high = curr_k-1;
        }
        else low = curr_k+1;
    }

    cout << ans << nl;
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