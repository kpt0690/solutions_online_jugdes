#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n;cin>>n;
    while(n--){
        int x,cont=0;cin>>x;
        for(int i=0; i<x; i++){
            int a;cin>>a;
            cont+=a;
        }
        cout<<cont-x+1<<endl;
    }

    return 0;
}
