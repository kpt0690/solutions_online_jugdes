#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int C,T;cin>>C>>T;
    vector<pair<int,int>>D(C);vector<int>dp(T+1,0);dp[0]=1;
    for(int i=0; i<C; i++)cin>>D[i].first;
    for(int i=0; i<C; i++)cin>>D[i].second;
    for(int i=0; i<C; i++){
        for(int j=T; j>=0; j--){
            for(int k=1; k<=D[i].first; k++){
                int costo=k*D[i].second;
                if(j>=costo){
                    dp[j]+=dp[j-costo];
                }
            }
        }
    }
    cout<<dp[T]<<endl;

    return 0;
}
