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
//________________________________________________________________________________________
//
//  agar agla number stack wale se chhota hai to usko v stack me daalo
//  min number ka ek var sath me rakho
//  agar wo swayam min number hi h to seedha array me put karo
//  after every insertion in array, dekho ki stack me ab min number v h kya
//  agar min number nahi h to mt kuchh kro
//  agar stack ka number se bada number aa jaata h arr me to stack waalon ko khaali kr do
//  last me n se peechhe ki ginti karo
//________________________________________________________________________________________



    int n, k;
    cin >> n >> k;
    vector<int> a;
    int mx = 0;
    vector<bool> taken(n+1, false);

    rep0(i, k){
        int x;  cin >> x;
        a.pb(x);
    }

    int smallest = 1;
    // vector<int> ans;
    stack<int> st;
    rep0(i, k){
        int num = a[i];
        if(num == smallest){
            // ans.pb(num);
            smallest++;

            while(st.size() && st.top()==smallest){
                smallest++;
                // ans.pb(st.top());
                st.pop();
            }
        }
        else{
            if(st.empty())  st.push(num);
            else{
                if(st.top() < num){
                    cout << -1;
                    return;
                }
                else{
                    st.push(num);
                }
            }
        }
    }

    while(st.size()){
        int mx = st.top();
        // smallest = mx+1;
        int j = mx-1;
        while(j>=smallest){
            a.pb(j);
            j--;
        }
        smallest = mx+1;
        st.pop();
    }

    if(n >= smallest){
        rev(i, n, smallest) a.pb(i);
    }

    // print_yes;
    cout << a;



    // rep0(i, k){
    //     int num;    cin >> num;
    //     a[i] = num;
    //     taken[num] = true;
    //     chmax(mx, num);
    // }
    
    // if(k != n){
    //     int i = mx;
    //     rep(j, k, mx){            
    //         while(i>=0 && taken[i]) i--;
    //         a[j] = i;
    //         taken[i] =  true;
    //     }
    // }
    // int j = n;
    // rep(i, mx, n){
    //     a[i] = j;
    //     j--;
    // }

    // stack<int> st;
    // int b = 1;
    // rep0(i, n){
    //     while(st.size() && st.top()==b){
    //         st.pop();
    //         b++;
    //     }
    //     if(a[i] == b)   b++;
    //     else{
    //         if(st.size() && st.top()<a[i]){
    //             cout << -1;
    //             return;
    //         }
    //         st.push(a[i]);
    //     }
    // }

    // cout << a;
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