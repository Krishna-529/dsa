#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1, Node* next1=nullptr){
        data=data1;
        next = next1;
    }

};

Node* convertArr2LL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1; i<arr.size(); i++){
        // Never leave any pointer uninitialised.
        Node* temp=new Node(arr[i]);  
        mover->next=temp;
        mover=temp;
    }
    return head;
}

void count(Node* head){
    //Always copy the traversal.
    Node* temp=head;
    int ans=0;
    while(temp!=nullptr){
        ans++;
        temp = temp->next;
    }
    cout << ans << endl;
    return;
}

Node* deleteHead(Node* head){
    if(head == nullptr) return head;
    
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}

Node* deleteTail(Node* head){
    if(head==nullptr || head->next==nullptr)    return head;

    Node* newTail = head;
    while(newTail->next->next!=nullptr) newTail = newTail->next;
    delete newTail->next;
    newTail->next = nullptr;
    return head;
}

Node* deletekthelement(Node* head, int k){
    if(head==nullptr)   return head;
    if(k==1)    return deleteHead(head);
    
    k--;
    Node* temp = head;
    k--;
    while(k--){
        temp = temp->next;
        if(temp==nullptr)   return head;
    }

    Node* temp2 = temp->next->next;
    delete temp->next;
    temp->next = temp2;
    return head;    
}

Node* insertNodeAtStart(Node* head, int num){
    if(head==nullptr){
        Node* temp = new Node(num);
        return temp;
    }
    
    Node* first = new Node(num, head);
    return first;
}

Node* insertAtLast(Node* head, int num){
    if(head == nullptr){
        Node* temp = new Node(num);
        return temp;
    }

    Node* temp = head;
    while(temp->next != nullptr)    temp= temp->next;
    Node* last = new Node(num);
    temp->next = last;
    return head;
}

void traverseLL(Node* head){
    Node* temp=head;    
    while(temp!=nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
    return;
    // cout << endl << count(head) << endl;
}

Node* insertAtPlaceK(Node* head, int num, int k){
    k--;
    Node* temp = head;
    k--;
    while(k--){
        temp = temp->next;
        if(temp == nullptr) return head;
    }
    Node* temp2 = temp->next;
    Node* newNode = new Node(num, temp2);
    temp->next = newNode;
    return head;
}

int main(){
    int n; cin >> n;
    vector<int> arr = {1, 4, 5, 3, 51, 7, 18, 45, 77, 529, 2, 5, 9,  99, 333, 10};
    
    Node* head = convertArr2LL(arr);
    traverseLL(head);
    
    head = deleteHead(head);
    traverseLL(head);

    head = deleteTail(head);
    traverseLL(head);

    head = deletekthelement(head, 2);
    traverseLL(head);

    head = insertNodeAtStart(head, 6742);
    traverseLL(head);

    head = insertAtLast(head, 5572);
    traverseLL(head);
    count(head);

    head = insertAtPlaceK(head, 143, 3);
    traverseLL(head);
    count(head);
    cout << sizeof(*head) << endl;
}