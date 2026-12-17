#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,m;cin>>n>>m;
    vector<vector<bool>>mtx(n+1,vector<bool>(n+1,0));
    while(m--){
        int a,b;cin>>a>>b;
        mtx[a][b]=1;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(mtx[j][i]==false)continue;
            for(int c=1; c<=n; c++){
                if(mtx[i][c]==true)mtx[j][c]=true;
            }
        }
    }

    int solve=0;
    for(int i=1; i<=n; i++){
        int cont=0;
        for(int j=1; j<=n; j++){
            if(i==j)continue;
            if(mtx[i][j]==true || mtx[j][i]==true)cont++;
        }
        if(cont==n-1)solve++;
    }
    cout<<solve<<endl;

    return 0;
}
