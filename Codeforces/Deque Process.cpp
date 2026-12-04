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
        int n; cin >> n;
        int arr[n];
        cinLoop(n, arr);

        int i=0, j=n-1;
        string str = "";
        while(j-i>1){
            int a = arr[i], b = arr[i+1], c = arr[j];
            int mx = max(a, max(b, c));

            if(mx == a){
                str += "RLL";
            }
            else if(mx == b)    str += "LLR";
            else str += "LRL";
            i+=2;
            j--;
        }
        if(i==j)    str += "L";
        else if(i<j) str += "LR";

        cout << str << endl;
    }
}