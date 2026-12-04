//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    long long int power[62];
    power[0] = 1;
    int m=62;
    for(int i=1; i<m; i++){
        power[i] = power[i-1]*1LL*2;
    }

    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        long long int k;    cin >> k;
        int arr[n];
        cinLoop(n, arr);

        int unset[62]={0};
        int brr[n];
        int beauty = 0;
        for(int i=0; i<n; i++)  brr[i] = arr[i];
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(brr[j]&1){
                    beauty++;
                    brr[j] = brr[j]>>1;
                }
                else{
                    unset[i]++;
                    brr[j] = brr[j]>>1;
                }
            }
        }

        int pointer = 0;
        for(int i=0; i<m; i++)  if(unset[i]){
            pointer = i;
            break;
        }

        while(k>=power[pointer]){
            k-=power[pointer];
            beauty++;
            unset[pointer]--;
            if(unset[pointer]==0){
                for(; pointer<m; pointer++){
                    if(unset[pointer])  break;
                }
            }
        }
        
        cout << beauty << endl;
    }
}