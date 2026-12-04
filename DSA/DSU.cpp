//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

struct TreeNode {
    int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};



int main(){
    int n;  cin >> n;
    vector<int> arr(n);
    cinLoop(n, arr);
    TreeNode* root  = new TreeNode(1);
    unordered_map<int, TreeNode*> mp;

    for(int i=1; i<n; i++){
        int x, y;   cin >> x >> y;
        TreeNode* parent = mp[x];
        TreeNode* child = new TreeNode(y);
        mp[y] = child;

        if(parent->left) parent->right = child;
        else parent->left = child;
    }

    vector<int, unordered_set<int>> sets;

    vector<vector<int>> colors(n, vector<int>(2));
}