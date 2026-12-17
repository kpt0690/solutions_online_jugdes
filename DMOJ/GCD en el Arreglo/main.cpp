#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define mid (l+r)/2
#define optimize ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

using namespace std;

    vector<int>Niz,Tree;

    void build(int idx, int l, int r){
        if(l==r){
            Tree[idx]=Niz[l];
            return;
        }
        build(idx*2,l,mid);
        build(idx*2+1,mid+1,r);
        Tree[idx]=__gcd(Tree[idx*2],Tree[idx*2+1]);
        return;
    }

    void update(int idx, int l, int r, int x, int p){
        if(l==r){
            Niz[p]=Niz[p]/x;
            Tree[idx]=Niz[p];
            return;
        }
        if(p<=mid)update(idx*2,l,mid,x,p);
        else update(idx*2+1,mid+1,r,x,p);
        Tree[idx]=__gcd(Tree[idx*2],Tree[idx*2+1]);
        return;
    }

signed main(){

    optimize
    int n,m;cin>>n>>m;
    Niz.resize(n+1);Tree.resize((n+1)*4);
    for(int i=1; i<=n; i++){
        cin>>Niz[i];
    }
    build(1,1,n);
    //for(int i=0; i<n*4; i++)cout<<Tree[i]<<" ";
    //cout<<endl;
    while(m--){
        int a,b;cin>>a>>b;
        update(1,1,n,b,a);
        //for(int i=0; i<n*4; i++)cout<<Tree[i]<<" ";
        //cout<<endl;
        cout<<Tree[1]<<endl;
    }

    return 0;
}
