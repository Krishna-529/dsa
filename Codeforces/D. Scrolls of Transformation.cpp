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
        int brr[n];
        cinLoop(n, brr);
        int crr[n];
        cinLoop(n, crr);

        long long count = 0;
        int i=0;
        for(; i<n; i++){
            int a=arr[i], b=brr[i], c=crr[i];
            if(b==0){
                if(a==c) continue;
                else break;
            }
            // if(((c-a)%b !=0) && ((c%b)!=0 || a>b))  break;
            
            if(a%b != 0){
                if(c>=a && ((c-a)%b)==0){
                    count += (c-a)/b;
                }
                else if(c>=b && a<b && (c%b)==0){
                    count += (c)/b;
                }
                else break;
            }
            else{
                if(b>a && c>=b && (c%b)==0){
                    count += c/b;
                }
                else if(c>=a && (c%b)==0){
                    count += (c-a)/b;
                }
                else break;
            }
        }

        if(i==n)    cout << count << " " << count << endl;
        else cout << "IMPOSSIBLE" << endl;
    }
}