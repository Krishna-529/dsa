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

// void solve() {
//     int n;
//     cin >> n;
//     vector<ll> a(n);
//     cin >> a;

//     vector<ll> mx(n+1);
//     vector<ll> mn(n+1);
//     mx[0] = 0;
//     mn[0] = 0;
//     vector<int> choice_mx(n+1, 0); 
//     vector<int> choice_mn(n+1, 0);

//     mx[0] = 0;
//     mn[0] = 0;

//     rep(i, 1, n+1){
//         if(a[i-1] < 0){
//             mx[i] = mx[i-1] + a[i-1];
//             mn[i] = mn[i-1] + a[i-1];
//         }
//         else{
//             ll op1_mx = mx[i-1] + a[i-1];
//             ll op2_mx = -mn[i-1] - a[i-1];
            
//             if(op2_mx > op1_mx){
//                 mx[i] = op2_mx;
//                 choice_mx[i] = 1;
//             } else {
//                 mx[i] = op1_mx;
//                 choice_mx[i] = 0;
//             }

//             ll op1_mn = mn[i-1] + a[i-1];
//             ll op2_mn = -mx[i-1] - a[i-1];
            
//             if(op2_mn < op1_mn){
//                 mn[i] = op2_mn;
//                 choice_mn[i] = 1;
//             } else {
//                 mn[i] = op1_mn;
//                 choice_mn[i] = 0;
//             }
//         }
//     }

//     vector<int> ops;
    
//     int curr_state = 0;
//     rev(i, n, 1) {
//         if (curr_state == 0) {
//             if (choice_mx[i] == 1) {
//                 ops.pb(i);
//                 curr_state = 1;
//             }
//         } else {
//             if (choice_mn[i] == 1) {
//                 ops.pb(i);
//                 curr_state = 0;
//             }
//         }
//     }

//     reverse(all(ops));

//     cout << sz(ops) << nl;
//     if(sz(ops) > 0) cout << ops;
//     else cout << nl;
// }

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    cin >> a;
    
    vector<vector<ll>> dp(n + 1, vector<ll>(2, -INF));
    vector<vector<int>> p(n + 1, vector<int>(2, -1));

    dp[0][0] = 0;
    dp[0][1] = 0;

    rep(i, 1, n+1){
        ll num = a[i-1];

        rep0(f, 2){
            ll cur_num;
            if(f==0)    cur_num = num;
            else cur_num = -num;

            if (dp[i-1][f] != -INF) {
                if (dp[i-1][f] + cur_num > dp[i][f]) {
                    dp[i][f] = dp[i - 1][f] + cur_num;
                    p[i][f] = 0;
                }
            }

            if (dp[i-1][f^1] != -INF) {
                if (dp[i-1][f^1] - cur_num > dp[i][f]) {
                    dp[i][f] = dp[i-1][f^1] - cur_num;
                    p[i][f] = 1;
                }
            }
        }
    }

    int cur_f = 0;
    vector<int> ops;
    for (int i = n; i >= 1; i--) {
        int choice = p[i][cur_f];
        if (choice == 1) {
            ops.pb(i);
            cur_f ^= 1;
        }
    }
    
    reverse(all(ops));
    vector<int> final_ans;

    vector<int> current_signs(n, 1);
    for(int i = 0; i < n; i++) {
        current_signs[i] = (a[i] > 0) ? 1 : -1;
    }

    vector<int> remaining;
    for(int op : ops) {
        if(current_signs[op - 1] > 0) {
            final_ans.pb(op);
            for(int j = 0; j < op; j++) current_signs[j] *= -1;
        } else {
            remaining.pb(op);
        }
    }
    
    for(int op : remaining) {
        final_ans.pb(op);
    }

    cout << final_ans.size() << nl;
    cout << final_ans;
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