#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        long long int x, y;   cin >> x >> y;
        vector <long long int> a, b;
        
        while(x){
            a.push_back(x);
            x = (x>>1);
        }
        while(y){
            b.push_back(y);
            y = (y>>1);
        }
        a.push_back(0);
        b.push_back(0);

        int i=0, j=0;
        pair <int, int> p;
        while(i<a.size() && j<b.size()){
            if(a[i] == b[j])   p = make_pair(min(i, j) , max(i, j)); 
            else if(a[i] > b[j]) i++;
            else j++;
        }

        int num1=p.first, num2=p.second;
        if(num2 > 2*num1){
            
        }
    }
}