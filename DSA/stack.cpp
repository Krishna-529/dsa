#include <bits/stdc++.h>
using namespace std;

class Stack{
    //Properties
    public:
    int *arr;
    int top;    //Idhar "top" index of the last element hai
    int size;

    //Behaviour
    public:
    Stack(int size){
        this->size = size;
        arr = new int[size];
        top = -1;
    }

    void push(int element){
        if(top+1==size){
            cout << "STACK OVERFLOW\n";
        }
        else{
            top++;
            arr[top] = element;
        }
        return;
    }

    void pop(){
        if(top==-1){
            cout << "STACK UNDERFLOW\n";
            return;
        }
        top--;
    }

    int peek(){
        if(top==-1){
            cout << "Stack is empty!\n";
            return -1;
        }
        return arr[top];
    }

    bool isEmpty(){
        if(top==-1) return true;
        else return false;
    }
};

int main(){
    Stack st(45);
    st.push(5);
    cout << st.peek() << endl;
    st.push(5572);
    cout << st.peek() << endl;
    cout << st.top << endl;
    cout << st.isEmpty()<< endl;
}