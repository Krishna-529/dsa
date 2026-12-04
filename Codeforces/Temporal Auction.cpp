//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int main(){
    int n;  cin >> n;
    int arr[n], brr[n];
    cinLoop(n, arr);
    cinLoop(n, brr);
    stack<int> s1, s2;
    int p1=0, p2=0;
    int temp;
    while(p1<n){
        s1.push(arr[p1]);
        temp = s1.top();
        p1++;
        if(p2>=n)   break;
        s2.push(brr[p2]);
        p2++;
        temp = s2.top();
        bool flag = true;
        while(s2.size()>=2 && s2.top()>s1.top() && flag){
            s1.pop();
            s2.pop();
            s2.pop();
            temp = s1.top();
            if(p2>=n)   flag = false;
            if(flag){
                s2.push(brr[p2]);
                p2++;
            }
        }
        if(!flag) break;
        else{
            // s2.push(brr[p2]);
            // p2++;
            temp = s2.top();
        }
    }
    cout <<  temp;
}