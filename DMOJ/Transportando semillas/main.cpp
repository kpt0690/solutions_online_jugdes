#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,m;cin>>n>>m;
    if(n&1 && m&1)cout<<n*m-1<<endl;
    else cout<<n*m<<endl;


    return 0;
}
