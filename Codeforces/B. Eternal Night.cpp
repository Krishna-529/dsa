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
        int n, m;   cin >> n >> m;
        if(n==1 || m==1){
            if(n==1 && m==1){
                cout << 1 << endl << 1 << endl;
            }
            else{
                cout << 2 << endl;
                if(n==1){
                    for(int j=0; j<m; j++){
                        cout << abs((j+1)%2 - 2) <<  ' ';
                    }
                    cout << endl;
                }
                else{
                    for(int i=0; i<n; i++){
                        cout << abs((i+1)%2 - 2) << endl;
                    }
                }
            }
        }
        else{
            cout << 4 << endl;
            for(int i=0; i<n; i++){
                if(i&1){
                    for(int j=0; j<m; j++){
                        cout << abs((j+1)%2 - 2) + 2 <<  ' ';
                    }
                    cout << endl;
                }
                else{
                    for(int j=0; j<m; j++){
                        cout << abs((j+1)%2 - 2) <<  ' ';
                    }
                    cout << endl;
                }
            }
        }
    }