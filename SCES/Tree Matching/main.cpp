#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    struct Node{
        vector<int>V;
        bool e;
        Node(bool _e=true): e(_e){}
    };

    vector<Node>Graph;
    int match=0;

   bool dfs(int idx, int p){
        if(Graph[idx].V.size()==1 && Graph[idx].V[0]==p)return true;
        bool e2=true;
        for(int i=0; i<Graph[idx].V.size(); i++){
            if(Graph[idx].V[i]!=p){
                if(dfs(Graph[idx].V[i], idx)==true){
                    if(Graph[idx].e==true){
                        Graph[idx].e=false;
                        match++;
                        e2=false;
                    }
                }
            }
        }
        return e2;
   }


int main(){

    ll N;cin>>N;
    Graph.resize(N+1);
    N--;
    while(N--){
        ll A,B;
        cin>>A>>B;
        Graph[A].V.push_back(B);
        Graph[B].V.push_back(A);
    }
    dfs(1,-1);
    cout<<match<<endll;

    return 0;
}
