//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

void eraseFreq(vector<int> &freq){
    for(int i=0; i<10; i++) freq[i] = 0;
}

bool areAllKtimes(vector<int> &freq, int k){
    for(int i=0; i<10; i++) if(freq[i]!=k && freq[i]!=0)    return false;
    return true;
}

int main(){
    string s;   cin >> s;
    int k; cin >> k;
    int count = 0;
    int n = s.length();
    vector<int> freq(10, 0);
    int j;
    for(int i=0; i<n; i++){
        eraseFreq(freq);
        j = i;
        freq[s[j]-'0']++;
        while(j<n && freq[s[j]-'0']<=k){
            if(areAllKtimes(freq, k))   count++;
            j++;
            if(j<n) freq[s[j]-'0']++;
        }
    }
    cout << count;
}