#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,m;cin>>n>>m;
    vector<int>V(n+1);
    for(int i=1; i<=n; i++){cin>>V[i];V[i]+=V[i-1];}
    while(m--){
        int a,b;cin>>a>>b;
        cout<<V[b]-V[a-1]<<endl;
    }

    return 0;
}
