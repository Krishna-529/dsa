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

struct Node{
    int index;
    int leap;
    int max_coins;

    Node(int index, int leap, int max_coins){
        this->index = index;
        this->leap = leap;
        this->max_coins = max_coins;
    }
};

ll hash_pair(int a, int b){
    return ((ll)a << 32) | b;
}

void solve() {
    int N = 30000;
    int n, d;
    cin >> n >> d;
    int N_max =  0;
    vector<int> num_coins(N+1, 0);
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        num_coins[x] ++;
        N_max = max(x, N_max);
    }

    vector<set<int>> arr_l(N+1);
    unordered_map<ll, Node*> mp;
    // for(int i=1; i<=N; i++){
    //     Node* newNode = new Node(i, i, num_coins[i]);
    //     mp[hash_pair(i, i)] = newNode;
    //     arr_l[i].insert(i);
    // }
    ll p_d = hash_pair(d, d);
    arr_l[d].insert(d);
    Node* newNode = new Node(d, d, num_coins[d]);
    mp[p_d] = newNode;

    int ans = num_coins[d];

    for(int i=d; i<=N_max; i++){
        for(auto l: arr_l[i]){
            if(abs(l - d) > 250) continue;
            ll p1 = hash_pair(i, l);
            ll p2 = hash_pair(i+l, l);
            ll p3 = hash_pair(i+l-1, l-1);
            ll p4 = hash_pair(i+l+1, l+1);
            int cur_coins = mp[p1]->max_coins;

            if((i+l)<=N){
                Node* node;
                if(mp.find(p2) == mp.end()){
                    node = new Node(i+l, l, num_coins[i+l]+cur_coins);
                    mp[p2] = node;                    
                    arr_l[i+l].insert(l);
                }else{
                    node = mp[p2];
                }

                node->max_coins = max(cur_coins+num_coins[i+l], node->max_coins);
                ans = max(ans, node->max_coins);
            }
            if((i+l+1)<=N){
                Node* node;
                if(mp.find(p4) == mp.end()){
                    node = new Node(i+1+l, l+1, num_coins[i+l+1]+cur_coins);
                    mp[p4] = node;
                    arr_l[i+l+1].insert(l+1);
                }else{
                    node = mp[p4];
                }

                node->max_coins = max(cur_coins+num_coins[i+l+1], node->max_coins);
                ans = max(ans, node->max_coins);
            }
            if((l>1) && ((i+l-1)<=N)){
                Node* node;
                if(mp.find(p3) == mp.end()){
                    node = new Node(i+l-1, l-1, num_coins[i+l-1]+cur_coins);
                    mp[p3] = node;                    
                    arr_l[i+l-1].insert(l-1);
                }else{
                    node = mp[p3];
                }

                node->max_coins = max(cur_coins+num_coins[i+l-1], node->max_coins);
                ans = max(ans, node->max_coins);
            }
        }
    }
    cout << ans << nl;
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