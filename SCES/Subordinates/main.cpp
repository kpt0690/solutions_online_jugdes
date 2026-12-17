#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    struct Node{
        vector<int>V;
        int p,pp;
        Node(int  _p=0, int _pp=0): p(_p), pp(_pp){}
    };

    vector<Node>Graph;

    void Dfs(int n){
        stack<int>S;
        S.push(n);
        while(!S.empty()){
            int idx=S.top();
            if(Graph[idx].p>0 || Graph[idx].V.size()==0){
                S.pop();
                Graph[Graph[idx].pp].p+=Graph[idx].p+1;
            }
            else{
                for(int i=0; i<Graph[idx].V.size(); i++){
                    S.push(Graph[idx].V[i]);
                }
            }
        }
    }

int main(){

    ll N;
    cin>>N;
    Graph.resize(N+1);
    for(int i=2; i<=N; i++){
        ll A;
        cin>>A;
        Graph[A].V.push_back(i);
        Graph[i].pp=A;
    }
    Dfs(1);
    for(int i=1; i<=N; i++){
        cout<<Graph[i].p<<" ";
    }
    cout<<endll;


    return 0;
}
