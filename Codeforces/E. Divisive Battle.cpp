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

void solve(vector<int> &p1, vector<int> &p2) {
    int n;
    cin >> n;
    vector<int> a(n);
    cin >> a;

    vector<int> b = a;
    sort(all(b));
    int i=0;
    for(; i<n; i++){
        if(a[i] != b[i])   break;
    }
    if(i==n){
        cout << "Bob\n";
        return;
    }

    vector<int> largest_factor_from_left(n);
    largest_factor_from_left[0] = p2[a[0]];
    for(int i=1; i<n; i++)  largest_factor_from_left[i] = max(largest_factor_from_left[i-1], p2[a[i]]);

    i=n-1; 
    for(; i>=0; i--){
        if(largest_factor_from_left[i] > p1[a[i]]){
            // cout << i+1 << " : " << largest_factor_from_left[i] << " - " << p1[a[i]] << nl;
            cout << "Alice\n";
            return;
        }
    }
    cout << "Bob\n";
}

int main() {
    fast_io();
    int t = 1;
    cin >> t;

    vector<int> p1(1e6+1, 0);
    vector<int> p2(1e6+1, 0);
    int n = 1e6+1;
    vector<bool> is_prime(1e6+1, true);
    for(int i=2; i<n; i++){
        if(is_prime[i]){
            p1[i] = i;
            p2[i] = i;
            for(int j=2*i; j<n; j+=i){
                is_prime[j] = false;
                if(!p1[j])   p1[j] = i;
                p2[j] = i;
            }
        }
    }

    while(t--) {
        solve(p1, p2);
    }
    return 0;
}