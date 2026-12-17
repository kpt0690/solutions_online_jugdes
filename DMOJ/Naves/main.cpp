#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,h=0,d=0;cin>>n;
    vector<int>V(1);
    map<int,int>M;
    cin>>V[0];M[V[0]]++;
    for(int i=1; i<n; i++){
        int x;cin>>x;
        if(M[x]==0)V.push_back(x);
        M[x]++;
    }
    sort(V.rbegin(),V.rend());
    h=M[V[0]];
    int m=V.size();
    for(int i=1; i<m; i++){
        int x=0;
        if(d>0){
            x=d-M[V[i]];
            if(x<0){d=0;x*=-1;}
            else {x=0;d-=M[V[i]];}
        }
        else x=M[V[i]];
        //cout<<h<<" "<<d<<" "<<1<<endl;
        if(V[i-1]>=V[i]+2){
            if(x==0){d+=M[V[i-1]];}
            else if(M[V[i-1]]-x<0){h+=abs(M[V[i-1]]-x); d=0;}
            else d+=M[V[i-1]]-x;
        }
        else{
            d+=M[V[i-1]];
            h+=x;
        }
        //cout<<h<<" "<<d<<" "<<2<<endl;
    }
    cout<<h<<endl;

    return 0;
}
