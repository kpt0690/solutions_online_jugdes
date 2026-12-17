#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,m,cont=1;cin>>n>>m;
    vector<pair<int,int>>V;
    stack<int>l;
    l.push(1);
    while(m--){
        int a,b;cin>>a>>b;
        if(a<b)swap(a,b);
        V.push_back({a,b});
    }
    sort(V.begin(),V.end());
    int t=V.size();
    for(int i=0; i<t; i++){
        if(V[i].first>=l.top() && V[i].second>=l.top()){
            cont++;
            l.push(V[i].first);
        }
    }
    cout<<cont<<endl;

    return 0;
}
