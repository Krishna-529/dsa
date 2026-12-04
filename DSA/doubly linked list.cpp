#include <bits/stdc++.h>
using namespace std;

class Node{
    public: 
    int data;
    Node* prev;
    Node* next;

    public:
    Node(int data1, Node* prev1=nullptr, Node* next1=nullptr){
        data = data1;
        prev = prev1;
        next = next1;
    }
};

Node* convertArrayToDLL(vector<int> &arr){
    if(arr.size()==0)   return nullptr;

    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i=1; i<arr.size(); i++){
        Node* newNode = new Node(arr[i], prev);
        prev->next = newNode;
        prev = newNode;
    }
    return head;
}

void count(Node* head){
    Node* temp = head;
    int c = 0;
    while(temp){
        c++;
        temp = temp->next;
    }
    cout << c << endl;
    return;
}

void deleteAll(Node* head){
    Node* prev = head;
    while(prev){
        Node* next = prev->next;
        delete prev;
        prev = next;
    }
    return;
}

Node* insertNodeAtK(Node* head, int val, int k){
    if(head==nullptr){
        head = new Node(val);
        return head;
    }
    if(k==1){
        Node* newNode = new Node(val, nullptr, head);
        head->prev = newNode;
        return newNode;
    }

    k-=2;
    Node* temp = head;
    while(k--){
        if(!(temp))   return head;

        temp = temp->next;
    }
    Node* newNode = new Node(val, temp, temp->next);
    if(temp->next) temp->next->prev = newNode;
    temp->next = newNode;
    return head;
}

Node* deleteNodeAtK(Node* head, int k){
    if(!head)   return nullptr;

    Node* prev=nullptr;
    Node* temp = head;

    k--;
    while(k--){
        if(!temp)   return head;

        prev = temp;
        temp = temp->next;
    }

    if(temp==head){
        head = head->next;
        delete temp;
        if(head)    head->prev = nullptr;
    }
    else{
        Node* del = temp;
        prev->next = temp->next;
        temp = temp->next;
        if(temp)    temp->prev = prev;
        delete del;      
    }
    return head;
}

void traverseDLL(Node* head){
    if(head == nullptr) return;

    Node* temp = head;
    while(temp){
        cout << temp->data << " ";
        temp=temp->next;
    }
    cout << endl;
    return;
}

Node* reverseDLL(Node* head){
    if(!head || !head->next)    return head;

    Node* temp=head;
    while(temp){
        Node* oldPrev = temp->prev;
        Node* oldNext = temp->next;
        temp->next = oldPrev;
        temp->prev = oldNext;
        head = temp;
        temp = oldNext;
    }
    return head;
}

int main(){
    int n; cin >> n;
    vector <int> arr(n);
    for(int i=0; i<n; i++)  cin >> arr[i];
    
    Node* head = convertArrayToDLL(arr);
    traverseDLL(head);
    // count(head);

    head = insertNodeAtK(head, 6742, 1);
    traverseDLL(head);
    // count(head);

    head = deleteNodeAtK(head, 8);
    traverseDLL(head);
    count(head);

    head = reverseDLL(head);
    traverseDLL(head);
    count(head);    

    deleteAll(head);
}