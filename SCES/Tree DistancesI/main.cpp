#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    struct Node{
        ll w;
        vector<ll>V;
        Node( ll _w=0): w(_w){}
    };
    vector<Node>Graph;
    ll mn=0;

    void dfs(ll idx, ll p, ll cont){
        if(Graph[idx].w<cont)Graph[idx].w=cont;
        if(Graph[mn].w<Graph[idx].w)mn=idx;
        //cout<<idx<<" "<<p<<" "<<cont<<endll;
        if(Graph[idx].V.size()==1 && Graph[idx].V[0]==p)return;
        cont++;
        for(int i=0; i<Graph[idx].V.size(); i++){
            if(Graph[idx].V[i]==p)continue;
            dfs(Graph[idx].V[i],idx,cont);
        }
    }

int main(){

    ll A;
    cin>>A;
    Graph.resize(A+1);
    for(int i=0; i<A-1; i++){
        ll a,b;
        cin>>a>>b;
        Graph[a].V.push_back(b);
        Graph[b].V.push_back(a);
    }
    dfs(1,1,0);
    //cout<<"+"<<mn<<endll;
    dfs(mn,mn,0);
    //cout<<"+"<<mn<<endll;
    dfs(mn,mn,0);

    for(int i=1; i<=A; i++)cout<<Graph[i].w<<" ";
    cout<<endll;

    return 0;
}
