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

struct Node {
    string id;
    int depth;
    vector<Node*> children;

    Node(string x) {
        id = x;
    }
};

void make_lowercase(string &str){
    int n = str.length();
    for(int i=0; i<n; i++){
        if(str[i]>='a'){
            str[i] -= ('a'-'A');
        }
    }
}

void solve() {
    int n;
    cin >> n;
    unordered_map<string, Node*> mp;

    Node* root = new Node("Polycarp");
    root->depth = 0;
    // make_lowercase("Polycarp");
    mp["POLYCARP"] = root;

    int max_depth = 0;

    for(int i=0; i<n; i++){
        string daughter, reposted, mother;
        cin >> daughter >> reposted >> mother;
        make_lowercase(daughter);
        make_lowercase(mother);
        if(mp.find(daughter) == mp.end()){
            Node* n1 = new Node(daughter);
            mp[daughter] = n1;
        }
        if(mp.find(mother) == mp.end()){
            Node* n2 = new Node(mother);
            mp[mother] = n2;
        }

        Node* n1 = mp[daughter];
        Node* n2 = mp[mother];

        n2->children.pb(n1);
        n1->depth = (n2->depth + 1);
        max_depth = max(n1->depth, max_depth);
    }
    
    cout << max_depth+1 << nl;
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