#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    struct Node{
        ll Pa,Pe;
        bool visit;
        vector<ll>Ad;
        Node(int _Pa=1, int _Pe=1, bool _visit=false): Pa(_Pa), Pe(_Pe), visit(_visit){}
    };

    vector<Node>Graph(55);

    inline void bfs(){
        queue<int>q;
        q.push(1);
        Graph[1].visit=true;
        while(!q.empty()){
            int idx=q.front();
            q.pop();
            for(int i=0; i<Graph[idx].Ad.size(); i++){
                if(Graph[Graph[idx].Ad[i]].visit==false){
                    Graph[Graph[idx].Ad[i]].visit=true;
                    Graph[Graph[idx].Ad[i]].Pe+=Graph[idx].Pe;
                    q.push(Graph[idx].Ad[i]);
                }
            }
        }
    }

int main(){

    ll T,M,N,Q;
    cin>>T;
    while(T--){
        cin>>N>>M>>Q;
        Graph.resize(N+10);
        ll x1,x2,x3;
        while(M--){
            cin>>x1>>x2;
            Graph[x1].Ad.push_back(x2);
        }
        bfs();
        while(Q--){
            cin>>x3;
            if(x3!=1 && Graph[x3].Pe==1){
                cout<<-1<<endll;
            }
            else{
                cout<<Graph[x3].Pe<<endll;
            }
        }
        Graph.clear();
    }




    return 0;
}
