#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

class Node{
    public:
        int data;
        Node* left;
        Node* right;

    Node(int data){
        this->data = data;
        this->left = nullptr;
        this->right = nullptr;
    }
};

Node* buildTree(){
    int data;
    cin >> data;
    if(data == -1)    return nullptr;
    Node* root = new Node(data);
    root->left = buildTree();
    root->right = buildTree();
    return root;
}

void dfs(Node* root){
    queue <Node*> q;
    q.push(root);
    q.push(nullptr);
    while(q.size()){
        Node* temp = q.front();
        if(temp == nullptr){
            cout << endl;
            q.pop();
            if(q.empty())   return;
            q.push(nullptr);
            continue;
        }

        if(temp->left)  q.push(temp->left);
        if(temp->right) q.push(temp->right);
        cout << temp->data << " ";
        q.pop();
    }
}

void inorder(Node* root){
    if(root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root){
    if(root){
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

void preorder(Node* root){
    if(root){
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void reverseDFS(Node* root){
    queue <Node*> q;
    q.push(root);
    q.push(nullptr);
    stack <vector<int>> s;
    vector<int> v;
    while(q.size()){
        Node* temp = q.front();
        q.pop();
        if(temp == nullptr){
            s.push(v);
            v.erase(v.begin(), v.end());
            if(q.empty())   break;
            else{
                q.push(nullptr);
            }
        }
         else    v.push_back(temp->data);
        if(temp && temp->left)  q.push(temp->left);
        if(temp && temp->right) q.push(temp->right);
    }

    while(s.size()){
        for(int i=0; i<s.top().size(); i++){
            cout << s.top()[i] << " ";
        }
        cout << endl;
        s.pop();
    }
}

int main(){
    Node* root = buildTree();

    dfs(root);
    cout << endl;

    inorder(root);
    cout << endl << endl;

    postorder(root);
    cout << endl << endl;

    preorder(root);
    cout << endl << endl;

    reverseDFS(root);
}