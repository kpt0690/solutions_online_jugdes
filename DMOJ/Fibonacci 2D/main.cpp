#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int m=1001,mod=1e9+7;
    vector<vector<int>>Matrix(m,vector<int>(m,1));
    for(int i=1; i<m; i++){
        for(int j=1; j<m; j++){
            Matrix[i][j]=((Matrix[i-1][j]+Matrix[i][j-1])%mod+Matrix[i-1][j-1])%mod;
        }
    }
    int A;cin>>A;
    while(A--){
        int X,Y;cin>>X>>Y;
        cout<<Matrix[X][Y]<<endl;
    }



    return 0;
}
