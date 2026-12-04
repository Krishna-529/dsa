#include <bits/stdc++.h>
using namespace std;

void intToBitset(int x, vector<int>& count, vector<vector<int>> &bits, int j){
    int i = 0;
    while(x){
        int bit = x & 1;
        bits[j][i] = bit;
        count[i] += bit;
        x >>= 1;
        i++;
    }
}

int main(){
    int n;  
    cin >> n;

    vector<vector<int>> bits(n, vector<int>(32, 0));
    vector<int> count(32, 0);

    for(int i = 0; i < n; i++){
        int x;  
        cin >> x;
        intToBitset(x, count, bits, i);
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < 32; j++) cout << bits[i][j] << " ";
        cout << endl;
    }

    for(int i = 0; i < 32; i++) cout << count[i] << " ";
    cout << endl;

    
}
