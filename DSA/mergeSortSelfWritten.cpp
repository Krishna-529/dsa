#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

void mergeSort(int arr[], int low, int high){
    if(low==high)   return;

    int mid = low + (high - low)/2;
    mergeSort(arr, low, mid);
    mergeSort(arr, mid+1, high);

    int ptr1 = low;
    int ptr2 = mid+1;

    int n = high-low+1;
    int arr2[n];
    int cur = 0;
    while(cur < n){
        if(ptr1==mid+1){
            arr2[cur++] = arr[ptr2++];
            // ptr2++;
            // cur++;
        }
        else if(ptr2==high+1){
            arr2[cur++] = arr[ptr1++];
            // ptr1++;
            // cur++;
        }
        else{
            if(arr[ptr1]>=arr[ptr2]){
                arr2[cur++] = arr[ptr2++];
                // ptr2++;
            }
            else{
                arr2[cur++] = arr[ptr1++];
                // ptr1++;
            }
            // cur++;
        }
    }

    for(int i=0; i<n; i++)  arr[i+low] = arr2[i];
    return;
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n];
        cinLoop(n, arr);
        coutLoop(n, arr);
        // cout << endl;

        mergeSort(arr, 0, n-1);
        coutLoop(n, arr);
        cout << endl;
    }
}