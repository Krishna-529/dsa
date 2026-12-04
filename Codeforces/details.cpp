#include <bits/stdc++.h>
using namespace std;

bool lexicographicSwap(pair<int, string> a, pair <int, string> b)
{
    if(a.second[0]<b.second[0])   return true;
    else if(a.second[0]>b.second[0]) return false;
    else
    {
        if(a.first < b.first)   return true;
        else    return false;
    }
}

int main(){
    vector <pair <int, string>> arr;
    int x;
    string str;
    int count = 0;
    for(; count>=0; count++)
    {
        cin >> x;
        if(x==-1)   break;
        cin >> str;
        arr.push_back({x, str});
    }

    sort(arr.begin(), arr.end(), lexicographicSwap);

    cout << count << endl;
    for(int i=0; i<count; i++){
        if(i>0 && arr[i].second[0]!=arr[i-1].second[0]) cout << endl << endl << endl;
        cout << arr[i].first << " " << arr[i].second << endl;
    }
}