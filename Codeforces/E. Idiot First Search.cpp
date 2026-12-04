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

struct Node {
    int index;
    int val;
    Node *left;
    Node *right;
    Node* mother;
    Node(int x = 0) : val(x), left(nullptr), right(nullptr), mother(nullptr) {}
};

void traverse(Node* node){
    if(node->val >= 0)   return;
    else if(node->left == nullptr){
        node->val = 0;
        return;
    }
    else{
        traverse(node->left);
        traverse(node->right);
        node->val = (node->left->val + node->right->val + 4)%MOD;
    }
}

void final_traversal(Node* node, vector<int> &total_time){
    if(node == nullptr) return;
    else{
        total_time[node->index] = ((total_time[node->mother->index]+1+node->val)%MOD);
        final_traversal(node->left, total_time);
        final_traversal(node->right, total_time);
    }
}

void solve() {
    int n;
    cin >> n;
    vector<Node*> tree(n+1);
    for(int i=1; i<=n; i++){
        tree[i] = new Node(-1); // -1 uska c h
        tree[i]->index = i;
    }
    tree[1]->mother = nullptr;

    for(int i=1; i<=n; i++){
        int l, r; cin >> l >> r;
        if(l==0)    continue;
        tree[i]->left = tree[l];
        tree[i]->right = tree[r];
        tree[l]->mother = tree[i];
        tree[r]->mother = tree[i];
    }

    traverse(tree[1]);
    if(n==1){
        cout << 1 << nl;
        return;
    }

    vector<int> total_time(n+1);
    total_time[1] = tree[1]->val+1;
    final_traversal(tree[1]->left, total_time);
    final_traversal(tree[1]->right, total_time);

    for(int i=1; i<=n; i++) cout << total_time[i] << " ";
    cout << nl;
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