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
    int m;  cin >> m;

    vector<vector<int>> a(n, vector<int>(m));
    rep0(i, n)  rep0(j, m)  cin >> a[i][j];

    if(m==1){
        int x = 0;
        rep0(i, n)  x = (x^a[i][0]);
        if(x==0){
            cout << "NIE" << nl;
            return;
        }

        cout << "TAK" << nl;
        rep0(i, n){
            cout << 1 << " ";
        }
        return;
    }

    else if(n==1){
        rep0(j, m)  if(a[0][j]){
            cout << "TAK" << nl;
            cout << j+1;
            return;
        }
        cout << "NIE" << nl;
        return;
    }

    else{
        int dif = -1;
        int num1, num2;
        rep0(i, n){
            num1 = a[i][0];
            rep(j, 1, m)    if(a[i][j]!=num1){
                dif = i;
                num2 = j;
                break;
            }
            if(dif>=0)   break;
        }
        if(dif<0){
            int x = a[0][0];
            rep(i, 1, n)    x = (x^a[i][0]);
            if(x){
                cout << "TAK" << nl;
                rep0(i, n)  cout << 1 << " ";
                return;
            } 
            else{
                cout << "NIE" << nl;
                return;
            }

        }

        int x = 0;
        rep(i, 0, dif){
            x = (x^a[i][0]);
            a[i][0] = 1;
        }
        rep(i, dif+1, n){
            x = (x^a[i][0]);
            a[i][0] = 1;
        }
        if(x^a[dif][num2])    a[dif][0] = num2+1;
        else    a[dif][0] = 1;

        cout << "TAK" << nl;
        rep0(i, n)  cout << a[i][0] << " ";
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