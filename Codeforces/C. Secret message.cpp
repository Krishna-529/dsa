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

struct pair_hash {
    size_t operator()(const pair<char,int>& p) const {
        return hash<int>()((p.first << 20) ^ p.second);
    }
};

void solve() {
    int n, k;
    cin >> n >> k;
    
    vector<string> arr(k);
    cin >> arr;

    unordered_map<char, bool> present;
    unordered_map<pair<char, int>, bool, pair_hash> doesExist;
    unordered_map<char, int> firstInstance;

    for(int i=0; i<n; i++){
        vector<bool> ch(26);
        for(int j=0; j<k; j++){
            ch[arr[j][i]-'a'] = true;
        }

        for(int j=0; j<26; j++){
            if(ch[j]){
                char c = 'a'+j;
                if(!present[c]){
                    present[c]=true;
                    firstInstance[c] = i;
                }
                doesExist[mp(c, i)] = true;
            }
        }
    }

    //factors of n :
    vector<int> factors;
    for(int i=1; i*i<=n; i++){
        if(n%i == 0){
            factors.pb(i);
            if(i*i != n)    factors.pb(n/i);
        }
    }
    sort(all(factors));
    int sz = factors.size();

    //finding min rep - 
    int ans = n;
    vector<int> minRep;
    // for(char c='a'; c<='z'; c++){
    //     if(present[c]){
    //         int mn = n;

    //         for(int i=0; i<sz; i++){
    //             int factor = factors[i];
    //             bool flag = true;
    //             if(firstInstance[c] >= factor)  continue;
    //             for(int j=firstInstance[c]; j<n && flag; j+=factor){
    //                 if(!doesExist[mp(c, j)])    flag = false;
    //             }
    //             if(flag){
    //                 mn = factor;
    //                 break;
    //             }
    //         }

    //         minRep.pb(mn);
    //     }
    // }

    for(int i=0; i<n; i++){
        for(j=0; j<k; j++){
            
        }
    }

    sort(all(minRep), greater<int>());
    cout << n/minRep[0] << endl;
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