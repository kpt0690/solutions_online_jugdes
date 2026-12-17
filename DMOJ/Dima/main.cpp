#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n;cin>>n;
    vector<int>V(n,0);
    for(int i=0; i<n; i++){
        cin>>V[i];
    }
    int cont=abs(V[0]);
    for(int i=1; i<n; i++){
        cont+=abs(V[i-1]-V[i]);
    }
    cout<<cont<<endl;
    return 0;
}
