#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    ll A;

    struct Node{
        vector<ll>V;
        ll cv=0,w=0;
        Node(ll _cv=0, ll _w=0): cv(_cv), w(_w){}
    };

    vector<Node>Tree;

    ll dfs(ll idx, ll p){
        if(Tree[idx].V.size()==1 && Tree[idx].V[0]==p){
                Tree[p].cv+=Tree[idx].cv+1;
                return Tree[idx].w;
        }
        for(int i=0; i<Tree[idx].V.size(); i++){
            if(Tree[idx].V[i]==p)continue;
            Tree[Tree[idx].V[i]].w=Tree[idx].w+1;
        }
        for(int i=0; i<Tree[idx].V.size(); i++){
            if(Tree[idx].V[i]==p)continue;
            Tree[idx].w+=dfs(Tree[idx].V[i],idx);
        }
        Tree[p].cv+=Tree[idx].cv+1;
        return Tree[idx].w;
    }

    void dfs1(ll idx, ll p){
        if(p!=0){
            Tree[idx].w=((Tree[p].w-(Tree[idx].cv+1))+(A-(Tree[idx].cv+1)));
            //cout<<(Tree[p].w-(Tree[idx].cv+1))<<"<<"<<A<<" "<<Tree[idx].cv<<" "<<(A-(Tree[idx].cv+1))<<endll;
        }
        for(int i=0; i<Tree[idx].V.size(); i++){
            if(Tree[idx].V[i]==p)continue;
            dfs1(Tree[idx].V[i],idx);
        }
        return;
    }

int main(){

    cin>>A;
    Tree.resize(A+1);
    for(int i=0; i<A-1; i++){
        ll X,Y;
        cin>>X>>Y;
        Tree[X].V.push_back(Y);
        Tree[Y].V.push_back(X);
    }

    dfs(1,0);
    dfs1(1,0);

    for(int i=1; i<=A; i++)cout<<Tree[i].w<<" ";
    cout<<endll;

    return 0;
}
