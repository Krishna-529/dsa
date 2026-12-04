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

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    cin >> a;
    for(int i=0; i<n; i++){
        if(a[i]>n)   a[i]=n;
        else a[i]--;
    }

    vector<vector<bool>> mat(n, vector<bool>(n+1, 0));
    for(int i=0; i<n; i++){
        int ai = a[i];
        for(int j=0; j<=a[i]; j++)  mat[i][j] = true;
    }

    vector<vector<int>> lower_width(n, vector<int>(n+1, 0));
    for(int j=0; j<=n; j++){
        int left = 0;
        bool new_left = true;
        for(int i=0; i<n-1; i++){
            if(verticals[i]) continue;;
            if(mat[i][j]){
                if(new_left && mat[i][j]){
                left = i;
                new_left = false;
            }
            if(!mat[i+1][j]){
                if(i+1-left < j+1){
                    for(int j2=left; j2<=i; j2++)  verticals[j2] = true;
                }
                new_left = true;
            }

            }
        }
        if(mat[n-1][j]){
            int i=n-1;
            if(new_left && mat[i][j]){
                left = i;
                new_left = false;
            }
            if(i+1-left < j+1){
                for(int j2=left; j2<=i; j2++)  verticals[j2] = true;
            }
            new_left = true;
        }
    }

    vector<bool> painted(n, false);
    vector<bool> verticals(n, false);
    // vector<vector<bool>> vertical(n, vector<bool>(n+1, false));
    for(int j=0; j<=n; j++){
        int left = 0;
        bool new_left = true;
        for(int i=0; i<n-1; i++){
            if(verticals[i]) continue;;
            if(mat[i][j]){
                if(new_left && mat[i][j]){
                left = i;
                new_left = false;
            }
            if(!mat[i+1][j]){
                if(i+1-left < j+1){
                    for(int j2=left; j2<=i; j2++)  verticals[j2] = true;
                }
                new_left = true;
            }

            }
        }
        if(mat[n-1][j]){
            int i=n-1;
            if(new_left && mat[i][j]){
                left = i;
                new_left = false;
            }
            if(i+1-left < j+1){
                for(int j2=left; j2<=i; j2++)  verticals[j2] = true;
            }
            new_left = true;
        }
    }

    int horizontal = 0;
    for(int j=0; j<=n; j++){
        bool brk = true;
        for(int i=0; i<n; i++){
            if(mat[i][j]&& !verticals[i] && brk){
                horizontal++;
                brk = false;
            }
            if(!mat[i][j]) brk = true;
        }
    }
    int vertical = 0;
    for(int i=0; i<n; i++)  if(verticals[i])    vertical++;

    cout << horizontal+vertical << nl;
    for(int j=n; j>=0; j--){
        for(int i=0; i<n; i++){
            if(verticals[i])    cout << "|";
            else if(mat[i][j])  cout << "-";
            else cout << " ";
            // if(mat[i][j])   cout << "*";
            // else cout << " ";   
        }
        cout << nl;
    }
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