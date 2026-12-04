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
        int R, X, D, n; 
        cin >> X >> R >> D >> n;
        string str; cin  >> str;

        int count = 0;

        for(char c: str){

            int round = c-'0';

            if(R==0){
                if(round == 1)  count++;
                continue;
            }
            // cout << round << " ";

            else
            {if(round == 2) {if(X<R) count++;}
            else {
                // cout << round << " ";
                count ++;
                if(X>=R) X-=max(D, X-R+1);
            }}
        }

        cout << count << endl;
    }
}