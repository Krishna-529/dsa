#include <bits/stdc++.h>
using namespace std;

#define cinLoop(n, arr) for(int i = 0; i < n; i++) cin >> arr[i];
#define coutLoop(n, arr)    \
    for(int i=0; i<n; i++)  cout << arr[i] << " ";\
    cout << endl;

int mod = 1e9 + 7;
vector<vector<vector<long long>>> matExponents;
vector<long long> numExponentiates(70);

long long multiplyNumbers(long long a, long long b){
    long long product = ((a%mod)*1LL*(b%mod))%mod;
    return product;
}
vector<vector<long long>> multiplyMatrices(vector<vector<long long>> a, vector<vector<long long>>b){
    vector<vector<long long>> product(2, vector<long long>(2));

    product[0][0] = (multiplyNumbers(a[0][0], b[0][0]) + multiplyNumbers(a[0][1], b[1][0]))%mod;
    product[0][1] = (multiplyNumbers(a[0][0], b[0][1]) + multiplyNumbers(a[0][1], b[1][1]))%mod;
    product[1][0] = (multiplyNumbers(a[1][0], b[0][0]) + multiplyNumbers(a[1][1], b[1][0]))%mod;
    product[1][1] = (multiplyNumbers(a[1][0], b[0][1]) + multiplyNumbers(a[1][1], b[1][1]))%mod;
    return product;
}

void exponentiate(){
    vector<vector<long long>> v = {{1, 1}, {1, 0}};
    // cout << v[0][0];
    matExponents.push_back(v);
    for(int i=0; i<64; i++){
        v = multiplyMatrices(v, v);
        matExponents.push_back(v);
        // cout << v[0][0]<< endl;
    }
}

void exponentiateNumber(long long num){
    long long x = num;
    for(int i=0; i<65; i++){
        numExponentiates[i] = (x);
        x = multiplyNumbers(x, x);
    }
}

long long int fibonacci(long long n){
    if(n==0)    return 0;
    n--;
    vector<vector<long long>> mat = {{1, 0}, {0, 1}};
    int x = 0;
    while(n!=0){
        if(n&1){
            mat = multiplyMatrices(mat, matExponents[x]);
        }
        x++;
        n = n>>1;
    }

    long long num = mat[0][0];
    return num;
}

long long add(long long a, long long b){
    long long c = (a%mod+b%mod)%mod;
    return c;
}
long long substract(long long a, long long b){
    long long d = (a%mod - b%mod + mod)%mod;
    return d;
}

long long f(long long n){
    long long totalSum = 0;
    totalSum = add(totalSum, multiplyNumbers(n+2, multiplyNumbers(n+2, fibonacci(n+2))));
    totalSum = add(totalSum, multiplyNumbers(3, fibonacci(n+3)));
    totalSum = add(totalSum, multiplyNumbers(2, fibonacci(n+5)));
    totalSum = substract(totalSum, 8);
    totalSum = substract(totalSum, multiplyNumbers(2, multiplyNumbers(n+2, fibonacci(n+4))));
    totalSum = substract(totalSum, multiplyNumbers(2, multiplyNumbers(n, fibonacci(n+2))));
    return totalSum;
}

long long power(long long int num, long long m){
    exponentiateNumber(num);
    long long x = 1;
    int y = 0;
    while(m!=0){
        if(m&1) x = multiplyNumbers(x, numExponentiates[y]);
        y++;
        m=m>>1;
    }
    return x;
}

int main(){
    exponentiate();
    // cout << f(1) << " " << f(2) << " " << f(3);

    long long n, q; cin >> n >> q;
    
    long long totalSum = f(n);

    while(q--){
        long long left, right;  cin >> left >> right;
        long long desired = (f(right)%mod - f(left-1)%mod + mod)%mod;
        long long ans = multiplyNumbers(desired, power(totalSum, mod-2));
        cout << ans << endl;
    }

}