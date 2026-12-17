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
        St(l,Mid,idx*2);
        St(Mid+1,r,idx*2+1);
        Tree[idx]=Tree[idx*2]^Tree[idx*2+1];
    }

    ll Query(ll l, ll r, ll idx, ll left, ll right){
        if(l>=left && r<=right)return Tree[idx];
        ll solve=0;
        if(left<=Mid)solve=solve^Query(l,Mid,idx*2,left,right);
        if(right>Mid)solve=solve^Query(Mid+1,r,idx*2+1,left,right);
        return solve;
    }

int main(){

    ll M,N;
    cin>>N>>M;
    Raiz.resize(N+1);Tree.resize(N*4);
    for(int i=1; i<=N; i++)cin>>Raiz[i];
    St(1,N,1);
    while(M--){
        ll A,B;
        cin>>A>>B;
        cout<<Query(1,N,1,A,B)<<endll;
    }

    return 0;
}
