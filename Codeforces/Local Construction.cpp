#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << " ";

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n], a[n];
        cinLoop(n, arr);
        for(int i=0; i<n; i++)  a[i]=0;
        unordered_map<int, int> m;
        for(int i=0; i<n; i++)  m[arr[i]]++;

        int min_available=1, max_available=n;
        int maxx = -1;
        for(int i=0; i<n; i++)  maxx = max(arr[i], maxx);
        for(int i=1; i<=maxx; i++){
            if(i&1){
                int num1=max_available, num2=max_available-m[i]+1;
                max_available-=m[i];
                int j=0;
                for(; j<n && arr[j]!=-1; j++){
                    if(arr[j]==i){
                        a[j]=num1;
                        num1--;
                    }
                }
                for(; j<n; j++){
                    if(arr[j]==i){
                        a[j]=num2;
                        num2++;
                    }
                }
            }
            else{
                int num1=min_available, num2=min_available+m[i]-1;
                min_available+=m[i];
                int j=0;
                for(; j<n && arr[j]!=-1; j++){
                    if(arr[j]==i){
                        a[j]=num1;
                        num1++;
                    }
                }
                for(; j<n; j++){
                    if(arr[j]==i){
                        a[j]=num2;
                        num2--;
                    }
                }
            }
        }
        










        
        // for(int i=1; i<=maxx; i++){
        //     if(i&1){
        //         for(int j=0; j<n; j++){
        //             if(arr[j]==i){
        //                 a[j] = max_available;
        //                 max_available--;
        //             }
        //         }
                
        //     }
        //     else{
        //         for(int j=0; j<n; j++){
        //             if(arr[j]==i){
        //                 a[j] = min_available;
        //                 min_available++;
        //             }
        //         }
        //     }
        // }
        for(int i=0; i<n; i++)  if(arr[i]==-1)  a[i] = max_available;
        coutLoop(n, a);
        cout << endl;
    }
}