#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

bool swapFirst(pair<int, int> a, pair<int, int> b)
{
    if(a.first < b.first)   return true;
    else return false;
}

bool swapSecond(pair<int, int> a, pair<int, int> b)
{
    if(a.second < b.second)   return true;
    else return false;
}

int main(){
    int t;  cin >> t;
    while(t--){
        int n; cin >> n;
        int arr[n];
        cinLoop(n, arr);

        if(n==1) 
        {
            cout << "1 1\n";
            continue;
        }

        pair <int, int> i_c[n];
        for(int i=0; i<n; i++)
        {
            i_c[i].first = arr[i];
            i_c[i].second = i+1;
        }

        sort(i_c, i_c+n, swapFirst);
        
        vector <pair <int, int>> unique;

        if(n>1 && i_c[0].first!=i_c[1].first)   unique.push_back(i_c[0]);
        for(int i=1; i<n-1; i++)
        {
            if((i_c[i].first != i_c[i-1].first) && (i_c[i].first != i_c[i+1].first)) unique.push_back(i_c[i]);
        }
        if(n>1 && i_c[n-1].first!=i_c[n-2].first)   unique.push_back(i_c[n-1]);

        sort(unique.begin(), unique.end(), swapSecond);

        if(unique.size() == 0) 
        {
            cout << "0\n";
            continue;
        }

        int start=unique[0].second, end=unique[0].second;
        int max_start=unique[0].second, max_end=unique[0].second, max_dif=0;

        for(int i=1; i<unique.size(); i++)
        {
            if(unique[i].second == (unique[i-1].second+1))
            {
                end=unique[i].second;
                if(max_dif < (end-start))
                {
                    max_dif = end-start;
                    max_start = start;
                    max_end = end;
                }
            }
            else
            {
                start = unique[i].second;
            }
        }

        if(max_dif != 0)    cout << max_start << " " << max_end << endl;
        else cout << "0\n";
    }
}