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

void solve() {
    int n;
    cin >> n;
    int x, y;   cin >> x >> y;
    vector<ll> a(n);
    cin >> a;

    //find smallest
    int idx = x;
    for(int i=x+1; i<y; i++)    if(a[i]<a[idx]) idx = i;

    //arrange centre
    vector<int> v(y-x);
    int i=0;
    for(; idx<y; i++){
        v[i] = a[idx];
        idx ++;
    }
    idx = x;
    for(; i<(y-x); i++){
        v[i] = a[idx];
        idx ++;
    }
    int smallest = v[0];
    // cout << smallest << nl;

    // check for case 1
    i=0;
    for(; i<x; i++) if(a[i]>smallest)   break;
    if(i != x){
        // Output case 1
        for(int j=0; j<i; j++)  cout << a[j] << " ";
        for(int num: v) cout << num << " ";
        for(; i<x; i++) cout << a[i] << " ";
        for(int i=y; i<n; i++)  cout << a[i] << " ";
        cout << nl;
    }
    else{
        for(int i=0; i<x; i++)  cout << a[i] << " ";
        int i=y;
        for(; i<n && a[i]<smallest; i++) cout << a[i] << " ";
        for(int num: v) cout << num << " ";
        for(; i<n; i++) cout << a[i] << " ";
        cout << nl;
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