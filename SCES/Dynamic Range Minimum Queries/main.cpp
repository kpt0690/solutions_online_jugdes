#include<bits/stdc++.h>
#define endll '\n'
#define ll long long
#define Mid (l+r)/2

using namespace std;

    vector<ll>Tree,Raiz;

    void St(ll l, ll r, ll idx){
        if(l==r){
            Tree[idx]=Raiz[l];return;
        }
        St(l, Mid,idx*2);
        St(Mid+1, r, idx*2+1);
        Tree[idx]=min(Tree[idx*2],Tree[idx*2+1]);
    }

    void Update(ll l, ll r, ll idx, ll x, ll v){
        if(l==r){
            Tree[idx]=v;Raiz[x]=v;return;
        }
        if(x<=Mid)Update(l, Mid, idx*2, x, v);
        else Update(Mid+1, r, idx*2+1, x, v);
        Tree[idx]=min(Tree[idx*2],Tree[idx*2+1]);
    }

    ll Query(ll l, ll r, ll idx, ll left, ll right){
        if(left<=l && r<=right)return Tree[idx];
        ll solve=1000000000000000000;
        if(left<=Mid)solve=min(solve,Query(l, Mid, idx*2, left, right));
        if(right>Mid)solve=min(solve,Query(Mid+1, r, idx*2+1, left, right));
        return solve;
    }

int main(){

    ll N,K;
    cin>>N>>K;
    Raiz.resize(N+1);Tree.resize(N*4);
    for(int i=1; i<=N; i++)cin>>Raiz[i];
    St(1,N,1);
    while(K--){
        ll A,B,C;
        cin>>A>>B>>C;
        if(A==1)Update(1,N,1,B,C);
        if(A==2)cout<<Query(1,N,1,B,C)<<endll;
    }

    return 0;
}
