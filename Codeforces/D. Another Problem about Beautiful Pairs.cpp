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
    vector<ll> a(n);
    cin >> a;

    map<ll, vector<int>> positionOf;
    for(int i=0; i<n; i++)  positionOf[a[i]].pb(i);

    set<ll> s;
    for(int i=0; i<n; i++)  s.insert(a[i]);
    vector<ll> b;
    for(auto element: s)    b.pb(element);
    reverse(all(b)); 
    //make it unique

    int i=0, m=b.size(); 
    for(; i<n && b[i]>n; i++);
    // cout << b[i] << nl;

    int count = 0;

    for(; i<m; i++){
        int num = b[i];
        for(int idx: positionOf[num]){
            for(int j=idx+num; j<n && j<=(idx+num*1LL*num); j+=num){
                if(a[j]*num == j-idx){
                    count++;
                    // cout << num << ' ' << a[j] << nl;
                }
            }       
            for(int j=idx-num; j>=0 && j>(idx-num*1LL*num); j-=num){
                if(a[j]*num == idx-j){
                    count++;
                    // cout << num << ' ' << a[j] << nl;
                }
            }
        }
    }

    cout << count << nl;

    // cout << nl;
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