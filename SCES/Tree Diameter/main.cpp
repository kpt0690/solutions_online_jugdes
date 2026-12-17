#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    pair<int,int>pos;

    struct Node{
        vector<int>V;
        int p,d;
        Node(int _p=0, int _d=0): p(_p), d(_d){}
    };

    vector<Node>Graph;

    void Bfs(int x){
        queue<int>q;
        q.push(x);
        pos.first=0;pos.second=0;
        while(!q.empty()){
            int idx=q.front();
            q.pop();
            pair<int,int>C;
            C.first=Graph[idx].d;C.second=idx;
            pos=max(pos,C);
            for(int i=0; i<Graph[idx].V.size(); i++){
                if(Graph[idx].V[i]!=Graph[idx].p){
                    Graph[Graph[idx].V[i]].p=idx;
                    Graph[Graph[idx].V[i]].d=Graph[idx].d+1;
                    q.push(Graph[idx].V[i]);
                }
            }
        }
    }

    int dfs(int idx, int p, int d){
        if(Graph[idx].V.size()==1 && Graph[idx].V[0]==p) return d;
        int dist=0;
        for(int i=0; i<Graph[idx].V.size(); i++){
            if(Graph[idx].V[i]!=p)dist=max(dist,dfs(Graph[idx].V[i],idx,d+1));
        }
        return dist;
    }

main(){

    ll N;cin>>N;
    Graph.resize(N+1);
    N--;
    while(N--){
        ll A,B;
        cin>>A>>B;
        Graph[A].V.push_back(B);
        Graph[B].V.push_back(A);
    }
    Bfs(1);
    cout<<dfs(pos.second,0,0)<<endll;


    return 0;
}
