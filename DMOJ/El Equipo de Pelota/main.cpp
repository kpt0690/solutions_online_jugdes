#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define optimizar ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

using namespace std;

signed main(){

    optimizar
    int n,q,t=0;cin>>n>>q;
    vector<int>A(1010,0);
    for(int i=1; i<=n; i++){
        cin>>A[i];t=max(t,A[i]);
    }
    vector<vector<int>>V(1010,vector<int>(222,0));
    for(int i=50; i<=t; i++){
        for(int j=1; j<=n; j++){
            if(A[j]>i)V[j][i]+=V[j-1][i]+1;
            else V[j][i]=V[j-1][i];
        }
    }
    while(q--){
        int a,b;cin>>a>>b;
        int x=max(A[a],A[b]);
        cout<<V[b][x]-V[a][x]<<endl;
    }
    return 0;
}
