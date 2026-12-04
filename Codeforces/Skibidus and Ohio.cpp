#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    while(t--){
        string str;     cin >> str;

        bool green_flag = false;
        for(int i=0; i<str.length()-1; i++){
            if(str[i] == str[i+1])  {
                green_flag = true;
                break;
            }
        }

        if(green_flag)    cout << "1\n";
        else    cout << str.length() << endl;
    }
}