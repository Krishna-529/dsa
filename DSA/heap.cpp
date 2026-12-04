#include <bits/stdc++.h>
using namespace std;
#define coutLoop {for(int i=1; i<=size; i++)    cout << arr[i] << " "; cout << endl;}

class Heap{
    public:
        int arr[100];
        int size;

        Heap(){
            arr[0] = -1;
            size = 0;
        }

        void insert(int x){
            size++;
            arr[size] = x;
            int child = size;
            int parent = child/2;
            while(parent>0 && arr[parent]<arr[child]){
                swap(arr[child], arr[parent]);
                child = parent;
                parent = child/2;
            }
        }

        void print(){
            coutLoop;
        }

        void deleteFromHeap(){
            if(size==0) return;

            arr[1] = arr[size];
            size--;
            // cout << arr[1] << endl;
            // coutLoop;

            int i=1;
            while(2*i<=size){
                int child1 = 2*i;
                if(child1+1 <= size){
                    if(arr[child1]<arr[i] && arr[child1+1]<arr[i])  break;
                    else if(arr[child1]>arr[child1+1]){
                        swap(arr[i], arr[child1]);
                        i = child1;
                    }
                    else{
                        swap(arr[i], arr[child1+1]);
                        i = child1+1;
                    }
                }
                else{
                    if(arr[child1]>arr[i])  swap(arr[i], arr[child1]);
                    break;;
                }
            }
        }
};

void heapify(int arr[], int n, int i){  //O(nlogn)
    //We are pushing the indices for correction towards the leaf nodes
    int largest = i;
    int left = 2*i;
    int right = 2*i+1;
    if(left<=n && arr[largest]<arr[left]){
        largest = left;
    }
    if(right<=n && arr[largest]<arr[right])  largest = right;

    if(largest!=i){
        swap(arr[largest], arr[i]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n){    //O(nlogn) - Agar pahle se heap hai to hi kaam karega else first heapify the complete array.
    int size = n;
    while(size>1){
        swap(arr[size], arr[1]);
        size--;
        heapify(arr, size, 1);
    }
}

int main(){
    Heap h;
    h.insert(4);
    h.insert(6);
    h.insert(7);
    h.insert(3);
    h.insert(2);
    h.print();
    h.deleteFromHeap();
    h.print();
    int arr[10] = {-1, 1, 2, 3, 4, 5, 6, 5572, 6742};
    int n = 9, size=8;
    for(int i=n/2; i>0; i--){
        heapify(arr, n, i);
    }
    coutLoop;

    heapSort(arr, size);
    coutLoop;
}