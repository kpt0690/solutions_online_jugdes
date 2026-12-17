#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

    int cont=0;

    bool box(pair<int,int>x, pair<int,int>y, pair<int,int>p){
        return (min(x.first,y.first)<=p.first && p.first<=max(x.first,y.first) && min(x.second,y.second)<=p.second && p.second<=max(x.second,y.second));
    }

    bool cruz(pair<int,int>x, pair<int,int>y, pair<int,int>z, pair<int,int>w){
        pair<int,int>A,B,C,D,E,F;
        A.first=x.first-y.first;A.second=x.second-y.second;
        B.first=z.first-y.first;B.second=z.second-y.second;
        C.first=w.first-y.first;C.second=w.second-y.second;
        D.first=z.first-w.first;D.second=z.second-w.second;
        E.first=y.first-w.first;E.second=y.second-w.second;
        F.first=x.first-w.first;F.second=x.second-w.second;
        if(){

        }
        __int128 crosA=(((A.first*B.second)-(A.second*B.first))*((A.first*C.second)-(A.second*C.first))),
                 crosB=(((D.first*E.second)-(D.second*E.first))*((D.first*F.second)-(D.second*F.first)));

    }

signed main(){

    int n,m;cin>>n>>m;
    vector<pair<int,int>>P;
    for(int i=0; i<n; i++){
        int a,b;cin>>a>>b;
        P.push_back({a,b});
    }
    P.push_back(P[0]);
    while(m--){
        int a,b;cin>>a>>b;
        pair<int,int>x;x.first=a;x.second=b;
        for(int i=1; i<=n; i++){

        }
    }


    return 0;
}
