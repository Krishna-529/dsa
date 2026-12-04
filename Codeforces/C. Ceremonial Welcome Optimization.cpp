//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int n, k; cin >> n >> k;
    long long int a[n];
    long long int b[n];
    for(int i=0; i<n; i++){
        long long x, y, z;
        cin >> x >> y >> z;

        a[i] = x;
        if(z<y) b[i] = z;
        else b[i] = y;
    }

    vector<long long int> dif;
    for(int i=0; i<n; i++){
        if(a[i]<b[i]){
            dif.push_back(b[i]-a[i]);
        }
    }
    sort(dif.begin(), dif.end(), greater<long long int>());
    int size = dif.size();
    int x = min(k, size);
    long long int difSum = 0;

    for(int i=0; i<x; i++){
        difSum += dif[i];
    }

    long long int sum = 0;
    for(int i=0; i<n; i++){
        sum += b[i];
    }

    sum -= difSum;
    cout << sum << endl;
}