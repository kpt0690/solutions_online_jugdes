#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    struct Node{
        ll x,y;
        bool visit;
        vector<int>vec;
        Node(int _x=0, int _y=0, bool _visit=false): x(_x), y(_y), visit(_visit){}
    };

    ll minx=100000000,maxx=0,miny=100000000,maxy=0;

    vector<Node>Graph(1000010);

     void Bfs(int i){
        minx=100000000;maxx=0;miny=100000000;maxy=0;
        queue<int>q;
        q.push(i);
        Graph[i].visit=true;
        while(!q.empty()){
            int idx=q.front();
            q.pop();
            minx=min(minx,Graph[idx].x);maxx=max(maxx,Graph[idx].x);
            miny=min(miny,Graph[idx].y);maxy=max(maxy,Graph[idx].y);
            for(int i=0; i<Graph[idx].vec.size(); i++){
                if(Graph[Graph[idx].vec[i]].visit==false){
                    Graph[Graph[idx].vec[i]].visit=true;
                    q.push(Graph[idx].vec[i]);
                }
            }
        }
    }

int main(){

    ll M,N;

    cin>>M>>N;
    Graph.resize(M+1);
    for(int i=1; i<=M; i++){
        cin>>Graph[i].x>>Graph[i].y;
    }
    ll a,b;
    while(N--){
        cin>>a>>b;
        Graph[a].vec.push_back(b);
        Graph[b].vec.push_back(a);
    }

    ll solve=1000000000000000000;

    for(int i=1; i<=M; i++){
        if(Graph[i].visit==false){
            Bfs(i);
            solve=min(solve,((maxx-minx)+(maxy-miny))*2);
        }
    }

    cout<<solve<<endll;

    return 0;
}
