//Never yield.
#include <bits/stdc++.h>
using namespace std;

#define llint long long
int mod = 1e9+7;
#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int longestMatch(string& text1, string& text2, int i1, int i2, vector<vector<int>> &memo){
    if(i1==-1 || i2==-1)    return 0;
    if(memo[i1][i2] != -1)  return memo[i1][i2];

    if(text1[i1]==text2[i2]){
        memo[i1][i2] = longestMatch(text1, text2, i1-1, i2-1, memo)+1;
        return memo[i1][i2];
    }
    else{
        int a, b;
        a = longestMatch(text1, text2, i1-1, i2, memo);
        b = longestMatch(text1, text2, i1, i2-1, memo);
        memo[i1][i2] = max(a, b);
        return max(a, b);
    }
}

string longestCommonSubsequence(string text1, string text2) {
    int i1 = text1.length()-1, i2 = text2.length()-1;
    int n = text1.size(), m = text2.size();
    vector<vector<int>> memo(n, vector<int>(m, -1));
    int longest = longestMatch(text1, text2, i1, i2, memo);

    string ans = "";
    int i=n-1, j=m-1;
    while(i>=0 && j>=0){
        if(text1[i] == text2[j]){
            ans += text2[j];
            i--;
            j--;
        }
        else{
            if(i==0)  j--;
            else if(j==0) i--;
            else if(memo[i-1][j] >= memo[i][j-1])   i--;
            else j--;
        }
    }
    return ans;
}

int main(){
    string s1, s2;  cin >> s1 >> s2;
    cout << longestCommonSubsequence(s1, s2);    
}