#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,m;cin>>m>>n;
    string a,b;cin>>a>>b;
    int mtx[n+1][m+1];
    for(int i=0; i<=n; i++)mtx[i][0]=1;
    for(int i=1; i<=m; i++)mtx[0][i]=0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(a[j-1]==b[i-1])mtx[i][j]=mtx[i-1][j-1]+mtx[i-1][j]%1000000007;
            else mtx[i][j]=mtx[i-1][j]%1000000007;
        }
    }
    cout<<mtx[n][m]%1000000007<<endl;

    return 0;
}
