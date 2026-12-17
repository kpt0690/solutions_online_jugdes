#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N,A,B,M;
    cin>>N>>A>>B>>M;
    vector<ll>solve(N+1);
    solve[0]=1;
    for(int i=A; i<=B; i++){
        for(int j=0; j<=N; j++){
            if(solve[j]==0)continue;
            if(j+i<=N){
                solve[j+i]+=solve[j]%M;
            }
        }
    }

    cout<<solve[N]%M<<endll;

    return 0;
}
