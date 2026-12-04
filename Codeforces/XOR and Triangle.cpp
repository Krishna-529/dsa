#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n;  cin >> n;
        int pow2[31];
        int power=1;
        for(int i=0; i<31; i++){
            pow2[i] = power;
            power *= 2;
        }



        bool flag = false;
        for(int i=0; i<31; i++){
            if(n==pow2[i] || n==pow2[i]-1) {
                cout << -1 << endl;
                flag = true;
                break;
            }
        }

        if(flag)    continue;

        for(int i=30; i>0; i--){
            if(pow2[i]<n){
                cout << pow2[i]-1 << endl;
                break;
            }
        }
    }
}