#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,m;cin>>n;
    for(int i=1; i<=11; i++){
        int x;cin>>x;
        if(i==n)m=x;
    }
    int cont=0;
    for(int i=1; i<=11; i++){
        int x;cin>>x;
        if(x<m)cont++;
    }
    if(cont>1)cout<<"GOAL"<<endl;
    else cout<<"OFFSIDE"<<endl;

    return 0;
}
