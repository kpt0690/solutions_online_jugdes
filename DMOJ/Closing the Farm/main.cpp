#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    int nsets=0;
    stack<string>S;

    struct Node{
        int pa,pe;
        vector<int>Ad;
        Node(int _pa=0, int _pe=1): pa(_pa), pe(_pe){}
    };

    Node DSU[200020];

    inline void Make(int x){
        DSU[x].pa=x;
        nsets++;
    }

    inline int Find(int x){
        if(DSU[x].pa==x)return x;
        DSU[x].pa=Find(DSU[x].pa);
        return DSU[x].pa;
    }

    inline void Union(int x, int y){
        int rx=Find(x), ry=Find(y);
        if(rx==ry)return;
        DSU[ry].pa=rx;
        nsets--;
        if(nsets==1)S.push("YES");
        else S.push("NO");
    }

int main(){

    ll N,M,a,b,c;
    cin>>N>>M;
    for(int i=0; i<M; i++){
        cin>>a>>b;
        DSU[a].Ad.push_back(b);
        DSU[b].Ad.push_back(a);
    }
    vector<int>V;
    for(int i=0; i<N; i++){
        cin>>c;
        V.push_back(c);
    }
    S.push("YES");
    for(int i=N-1; i>=0; i--){
        Make(V[i]);
        for(int j=0; j<DSU[V[i]].Ad.size(); j++){
            if(DSU[DSU[V[i]].Ad[j]].pa!=0){
                Union(V[i],DSU[V[i]].Ad[j]);
            }
        }
    }
    while(!S.empty()){
        cout<<S.top()<<endll;
        S.pop();
    }

    return 0;
}
