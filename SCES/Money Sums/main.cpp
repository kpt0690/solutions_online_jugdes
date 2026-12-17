#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,T=0;cin>>n;
    vector<int>c(n);
    for(int i=0; i<n; i++){
        cin>>c[i];
        T+=c[i];
    }
    vector<bool>dp(T+1,0);dp[0]=1;

    for(int i=0; i<n; i++){
        for(int j=T; j>=0; j--){
            if(j>=c[i] && dp[j-c[i]]==1)dp[j]=1;
        }
    }

    vector<int>solve;
    for(int i=1; i<=T; i++)if(dp[i]==1)solve.push_back(i);
    int m=solve.size();

    cout<<m<<endl;
    for(int i=0; i<m; i++)cout<<solve[i]<<" ";
    cout<<endl;

    return 0;
}
