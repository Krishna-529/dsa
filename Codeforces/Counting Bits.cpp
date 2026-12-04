//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

void intToBitset(bitset<50> &bit, llint num, int& last){
    int i=0;
    while(num){
        bit[i] = num&1;
        num = num>>1;
        last = i;
        i++;
    }
}

int countBits(llint num){
    int count = 0;
    while(num){
        if(num&1)    count++;
        num = num>>1;
    }
    return count;
}

void makePower(vector<pair<llint, llint>>& totalBits, int last){
    totalBits.push_back(make_pair(1, 1));
    llint preSum = 1;
    llint max_val = 1;
    for(int i=1; i<=last; i++){
        max_val = (1LL<<(i+1))-1;
        llint bits = (totalBits[i-1].second) + (1LL<<i);
        preSum += bits;
        totalBits.push_back(make_pair(max_val, preSum));
    }
}

int main(){
    llint n;   cin >> n;
    
    // int totalCount = 0;
    // for(int i=1; i<=n; i++) totalCount += countBits(i);
    // cout << totalCount << endl << endl;

    bitset<50> bits;
    int last = 0;
    intToBitset(bits, n, last);
    // cout << last << endl;

    vector<pair<llint, llint>> totalBits;
    makePower(totalBits, last);
    // for(auto p: totalBits)    cout << p.first << ' ' << p.second << endl;
  
    int prevOnes = 0;
    llint ans = 0;
    for(int i=last; i>0; i--){                 //i=0 dekh lena last me
        int bit = bits[i];
        if(bit&1){
            // prevOnes++;
            // cout << i << " " << ((1LL<<i)*1LL*prevOnes) << " ";
            // cout <<  (totalBits[i-1].second) << endl;
            ans += ((1LL<<i)*1LL*prevOnes + totalBits[i-1].second);
            prevOnes++;
        }
    }
    ans+=prevOnes;
    if(n&1) ans+=prevOnes+1;
    cout << ans;
}