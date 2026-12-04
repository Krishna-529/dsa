#include <bits/stdc++.h>
using namespace std;

int arr[5];
int size = 5;

class Queue{
    public:
    int front = -1;
    int rear = -1;

    public:
    void push(int x){
        if(front==-1 && rear==-1){
            front = 0;
            rear = 0;
            arr[front] = x;
        }
        else if((rear+1-front)%size==0){
            cout << "QUEUE IS FULL !!\n";
        }
        else if(rear==size-1){
            rear = 0;
            arr[rear] = x;
        }
        else{
            rear++;
            arr[rear] = x;
        }
        return;
    }

    int pop(){
        if(front==-1){
            cout << "QUEUE IS EMPTY !!\n";
            return -1;
        }
        else if(front == size-1){
            int data = arr[front];
            front = 0;
            if(front==rear){
                front=-1;
                rear=-1;
            }
            return data;
        }
        else{
            int data = arr[front];
            front++;
            if(front==rear){
                front=-1;
                rear=-1;
            }
            return data;
        }
    }
};

int main(){
    Queue q;
    q.push(5);
    q.push(5);
    q.push(7);
    q.push(2);
    q.push(7);
    q.push(2);
    q.push(3);
    for(int i=0; i<6; i++){
        cout << q.pop() << endl;
    }
}