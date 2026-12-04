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

struct Node{
    ll val = 0;
    ll down_dist = 0;
    ll total_dist = 0;
    ll total_subs = 0;
    Node* parent;
    vector<Node*> children;

    Node(int val){
        this->val = val;
    }
};

void traverse(Node* node, Node* parent_node){
    if(node->children.size()==1 && parent_node!=nullptr){
        node->down_dist = 0;
        node->total_subs = 0;
        // node->parent = parent_node;
        return;
    }

    ll dist = 0;
    for(Node* child: node->children){
        if(child == parent_node)    continue;

        child->parent = node;
        traverse(child, node);
        node->total_subs += (child->total_subs+1);
        dist += (child->down_dist + child->total_subs + 1);
    }

    node->down_dist = dist;
}

void find_total_dist(Node* node, Node* parent_node, int n){
    node->total_dist = parent_node->total_dist + n - 2*(node->total_subs + 1);

    for(Node* child: node->children){
        if(child == parent_node)    continue;
        
        find_total_dist(child, node, n);
    }
}

void solve() {
    int n;
    cin >> n;
    
    vector<Node*> nodes(n+1);
    rep(i, 1, n+1)  nodes[i] = new Node(i); 

    rep0(i, n-1){
        int u, v;   cin >> u >> v;
        nodes[u]->children.pb(nodes[v]);
        nodes[v]->children.pb(nodes[u]);
    }
    
    traverse(nodes[1], nullptr);

    nodes[1]->total_dist = nodes[1]->down_dist;
    for(Node* first_child: nodes[1]->children)  find_total_dist(first_child, nodes[1], n);

    rep(i, 1, n+1)  cout << (nodes[i]->total_dist) << " ";
    // rep(i, 1, n+1){
    //     cout << nodes[i]->down_dist << nl;
    // //     // for(Node* child: nodes[i]->children)    cout << child->val << " ";
    // //     // cout << nl;
    // }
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