#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int A,m=1e9+7;cin>>A;
    int n=A*(A+1)/2;
    if(n&1){cout<<0<<endl;return 0;}
    vector<int>dp(n/2+1,0);dp[0]=1;
    for(int i=1; i<A; i++){
        for(int j=n/2; j>=i; j--){
            dp[j]+=dp[j-i]%m;
        }
    }
    cout<<dp[n/2]%m<<endl;

    return 0;
}
