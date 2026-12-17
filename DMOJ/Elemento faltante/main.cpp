#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,cont=0;cin>>n;
    for(int i=0; i<n-1; i++){
        int x;cin>>x;
        cont+=x;
    }
    cout<<(n*(n+1))/2-cont<<endl;


    return 0;
}
