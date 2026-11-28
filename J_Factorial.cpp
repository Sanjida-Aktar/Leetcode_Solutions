#include<bits/stdc++.h>
using namespace std;
long long dp[50];
long long factorial(int n) {
    if(n == 0) return 1;
    if(dp[n] != -1) return dp[n];
    dp[n] = 1LL * n * factorial(n-1);
    return dp[n];
}
int main(){
     int n;
    cin>>n;
    memset(dp, -1, sizeof(dp));
    cout<<factorial(n)<<endl;
    return 0;
}