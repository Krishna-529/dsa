//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        int k;  cin >> k;
        int a, b;   cin >> a >> b;
        int x, y;   cin >> x >> y;

        pair<int, int> fl, fm;
        if(x<y){
            fl = make_pair(a, x);
            fm = make_pair(b, y);
        }
        else{
            fm = make_pair(a, x);
            fl = make_pair(b, y);
        }

        int count = 0;
        int temp = k;
        if(temp >= fl.first){
            count+=(temp-fl.first)/fl.second;
            temp -= fl.second*((temp-fl.first)/fl.second);
            if(temp >= fl.first){
                count++;
                temp -= fl.second;
            }
        }
        
        if(temp >= fm.first){
            count+=(temp-fm.first)/fm.second;
            temp -= fm.second*((temp-fm.first)/fm.second);
            if(temp >= fm.first)    count++;
        }

        cout << count << endl;
        
    }
}