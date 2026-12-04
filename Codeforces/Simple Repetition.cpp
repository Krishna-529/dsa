#include <bits/stdc++.h>
using namespace std;

bool is_prime(int num){
    bool flag=true;
    for(int i=2; flag && i<=num/i; i++){
        if(num%i==0){
            flag=false;
        }
    }
    if(flag)    return true;
    else return false;
}

int main(){
    int t;  cin >> t;
    while(t--){
        int x, k;   cin >> x >> k;
        if(k>1 || (x==1)) cout << "NO\n";
        else if(is_prime(x))    cout << "YES\n";
        else    cout << "NO\n"; 
    }
}