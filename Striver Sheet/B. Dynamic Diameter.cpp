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
        out << element << endl;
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
    int val;
    vector<Node*> children;
    int depth;

    Node(int val){
        this->val = val;
    }
};

int max_depth(Node* node, Node* parent, int &ans, Node* &ans_root){
    if(node->children.size()==1 && parent!=nullptr){
        node->depth = 1;
        return 1;
    }

    vector<int> depths;
    for(Node* child: node->children){
        if(child == parent) continue;

        depths.pb(max_depth(child, node, ans, ans_root));
    }

    sort(all(depths), greater<int>());
    node->depth = depths[0]+1;

    if(depths.size()>=2){
        if(depths[0]+depths[1] > ans){
            ans = max(ans, depths[0]+depths[1]);
            ans_root = node;
        }
    }

    if(depths[0] > ans){
        ans = max(ans, depths[0]);
        ans_root = node;
    }
    return depths[0]+1;
}

void seek_depth(Node* node, Node* parent, int depth, vector<int>& ans_vector){
    if(node->children.size()==1 && parent!=nullptr){
            // cout << node->val << " " << node->depth << " " << depth << nl << nl;        /// ////

        if(depth == 1)  {
            // cout << "    " << (node->val) << nl;
            ans_vector[node->val]++;
        }
        return;
    }

    for(Node* child: node->children){
        if(child == parent) continue;
        
        seek_depth(child, node, depth-1, ans_vector);
    }
}

void solve() {
    int n;
    cin >> n;
    if(n==1){
        cout << 1 << nl;
        return;
    }

    vector<Node*> nodes(n+2, nullptr);
    rep(i, 1, n+2){
        Node* node = new Node(i);
        nodes[i] = node;
    }

    rep0(i, n-1){
        int u, v;   cin >> u >> v;
        nodes[u]->children.pb(nodes[v]);
        nodes[v]->children.pb(nodes[u]);
    }

    int ans = 0;
    Node* ans_root = nullptr;
    int depth = max_depth(nodes[1], nullptr, ans, ans_root); 
    rep(i, 1, n+1)    nodes[i]->depth = 0;
    depth = max_depth(ans_root, nullptr, ans, ans_root);

    // rep(i, 1, n+1)  cout << nodes[i]->depth << nl;
    // cout << nl;

    vector<int> ans_vector(n+1, ans);
    if(ans_root->children.size() == 1){
        // ans_vector[ans_root->val] ++;
        int d1 = ans_root->children[0]->depth;
        // cout << d1 <<  "  " << ans << nl;

        seek_depth(ans_root->children[0], nullptr, ans, ans_vector);
    }
    else{
        Node* deepest_child = ans_root->children[0];
        int m = ans_root->children.size();
        for(Node* child: ans_root->children){
            if(child->depth > deepest_child->depth) deepest_child = child;
        }
        
        int d1 = deepest_child->depth;
        // cout << d1 << " " << ans << nl;
        seek_depth(deepest_child, ans_root, d1, ans_vector);
        for(auto child: ans_root->children){
            if(child != deepest_child){
                seek_depth(child, ans_root, ans-d1, ans_vector);
            }
        }
    }

    rep(i, 1, n+1) cout << ans_vector[i] << nl;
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