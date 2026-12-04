#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;
void update(int* p){
    *p=(*p)+1;
}

int main(){
    int m, n;   cin >> m >> n;
    int** arr = new int*[n];
    for(int i=0; i<n; i++){
        arr[i] = new int[m];
        for(int j=0; j<m; j++){
            cin >> arr[i][j];
        }
    }
    int flag=true;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            int add=1;
            if(flag){
                flag=false;
            }
            else{
                add=-1;
                flag=true;
            }
            cout << arr[i][j]+add << " ";
        }
        cout << endl;
    }
    for(int i=0; i<n; i++){
        delete[] arr[i];
    }
    delete [] arr;
}