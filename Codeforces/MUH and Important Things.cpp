#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int n;  cin >> n;
    vector<pair<int, int>> difficuly(n);
    for(int i=1; i<=n; i++){
        int x;  cin >> x;
        difficuly[i-1] = make_pair(x, i);
    }

    sort(difficuly.begin(), difficuly.end());

    int i1, i2;
    int count = 0;
    for(int i=1; i<n && count<2; i++){
        if(difficuly[i].first==difficuly[i-1].first){
            count++;
            if(count == 1)  i1 = i;
            else if(count == 2) i2 = i;
        }
    }
    if(count < 2)   cout << "NO";
    else{
        cout << "YES\n";
        //Iteration 1
        for(int i=0; i<n; i++){
            cout << difficuly[i].second << " ";
        }   cout << endl;

        //Iteration 2
        for(int i=0; i<i1-1; i++){
            cout << difficuly[i].second << " ";
        }
        cout << difficuly[i1].second << " " << difficuly[i1-1].second << " ";
        for(int i = i1+1; i<n; i++){
            cout << difficuly[i].second << " ";
        }   cout << endl;

        //Iteration 3
        for(int i=0; i<i2-1; i++){
            cout << difficuly[i].second << " ";
        }
        cout << difficuly[i2].second << " " << difficuly[i2-1].second << " ";
        for(int i = i2+1; i<n; i++){
            cout << difficuly[i].second << " ";
        }   cout << endl;
    }
}