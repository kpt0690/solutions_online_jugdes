#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,solve=0;cin>>n;
    vector<pair<int,int>>V(n);
    for(int i=0; i<n; i++){cin>>V[i].first>>V[i].second;}
    for(int i=1; i<n; i++){
        solve+=(V[i-1].first*V[i].second)-(V[i-1].second*V[i].first);
        if(i==n-1){
            solve+=(V[i].first*V[0].second)-(V[i].second*V[0].first);
        }
    }
    cout<<abs(solve)<<endl;


    return 0;
}
