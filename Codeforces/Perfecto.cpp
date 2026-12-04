#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr) for(int i = 0; i < n; i++) cout << arr[i] << endl;

int main(){
    int t;  cin >> t;
    int num = 1000000;
    long long int sum_arr[num];
    for(int i=1; i<=num; i++)
    {
        sum_arr[i-1] = (i*1LL*(i+1))/2;
    }

    long long int sqr_arr[num];
    for(int i=0; i<num; i++) sqr_arr[i-1] = (i*1LL*i);

    vector <int> common_elements;
    int i=0, j=0;
    while (i<num && j<num)
    {
        if(sum_arr[i] == sqr_arr[j])
        {
            common_elements.push_back(i+1);
            i++;
        }
        else if(sum_arr[i] < sqr_arr[j])    i++;
        else j++;
    }
    
    while(t--){
        int n; cin >> n;

        bool flag = false;
        for(auto number: common_elements)
        {
            if(n==number) flag = true;
        }

        if(flag)    cout << -1 << endl;
        else
        {
            int i=1;
            int ce_index = 0;
            while(i<=n)
            {
                bool flag2 = false;
                if(ce_index<common_elements.size() && i==common_elements[ce_index])
                {
                    flag2= true;
                    ce_index++;
                }
                
                if(flag2) 
                {
                    cout << i+1 << " " << i << " ";
                    i+=2;
                }
                else
                {
                    cout << i << " ";
                    i++;
                }
            }

            cout << endl;
        }
    }
}