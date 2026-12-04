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
    int t;  cin >> t;
    while(t--){
        long long n; cin >> n;
        int k; cin >> k;

        if(k&1){
            for(int i=0; i<k; i++)  cout << n << " ";
            cout << endl;
        }
        else{
            for(int i=0; i<k-2; i++)    cout << n << " ";
            vector<int> bin;
            int last=-1, secondLast=-1;
            int x=0;
            while(n){
                int rem = n%2;
                bin.push_back(rem);
                n = n>>1;
                if(rem){
                    secondLast = last;
                    last = x;
                }
                x++;
            }
            // cout << last << " " << secondLast << endl << endl;

            int i=last;
            long long a=0, b=0;
            for(; i>max(secondLast, -1); i--)   a = ((a<<1LL)+bin[i]);
            if(i==-1){
                cout << a << " " << b << endl;
            }
            else{
                b = 1;
                a = (a<<1LL);
                i--;
                for(; i>=0; i--){
                    if(bin[i]){
                        a = (a<<1LL);
                        b = ((b<<1LL)+1);
                    }
                    else{
                        a = (a<<1LL)+1;
                        b = (b<<1LL)+1;
                    }
                }
                cout << a << " " << b << endl;
            }
        }
    }
}