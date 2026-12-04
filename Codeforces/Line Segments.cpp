//Whatever it takes.
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

ll square(ll x){
    return x*1LL*x;
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        ll x1, x2, y1, y2; cin >> x1 >> y1 >> x2 >> y2;
        ll arr[n];
        cinLoop(n, arr);

        ll sum = 0;
        for(int i=0; i<n; i++)  sum+=(arr[i]);
        ll dist = square(x1-x2)+square(y1-y2);
        ll sm = square(sum);
        // int mn = flo


        if(sm<(dist))    cout << "NO\n";
        else if(sm == (dist))  cout << "YES\n";
        else{
            sort(arr, arr+n);
            if(2*arr[n-1]-sum>0 && dist<square(2*arr[n-1]-sum)) cout << "NO\n";
            else cout << "YES\n";
        }
    }
}

// //Whatever it takes.
// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long
// #define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
// #define coutLoop(n, arr)    \
//     for(int i=0; i<n; i++)  cout << arr[i] << " ";\
//     cout << endl;

// int main(){
//     int t;  cin >> t;
//     while(t--){
//         int n; cin >> n;
//         int x1, x2, y1, y2; cin >> x1 >> y1 >> x2 >> y2;
//         int arr[n];
//         cinLoop(n, arr);

//         int sum = 0;
//         for(int i=0; i<n; i++)  sum+=arr[i];
//         float dist = sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2));
//         // int mn = flo


//         if(sum<dist)    cout << "NO\n";
//         else if(abs(sum - dist) < 1e-9)  cout << "YES\n";
//         else{
//             sort(arr, arr+n);
//             if(dist<double(2*arr[n-1]-sum)) cout << "NO\n";
//             else cout << "YES\n";
//         }
//     }
// }