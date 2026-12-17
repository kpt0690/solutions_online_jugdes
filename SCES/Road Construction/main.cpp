#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    int n,t=1;

    struct Node{
        int pa,pe;
        Node(int _pa=0, int _pe=1): pa(_pa), pe(_pe){}
    };

    vector<Node>DSU(100010);

    inline void Make(int x){
        DSU[x].pa=x;
    }

    inline int Find(int x){
        if(DSU[x].pa==x)return x;
        DSU[x].pa=Find(DSU[x].pa);
        return DSU[x].pa;
    }

    inline void Union(int x, int y){
        int rx=Find(DSU[x].pa),ry=Find(DSU[y].pa);
        if(rx==ry){
            cout<<n<<" "<<t<<endll;
            return;
        }
        else{
            DSU[rx].pe+=DSU[ry].pe;
            DSU[ry].pa=rx;
            t=max(t,DSU[rx].pe);
            n--;
            cout<<n<<" "<<t<<endll;
            //cout<<rx<<"++"<<ry<<endll;
            //cout<<DSU[rx].pa<<" "<<DSU[rx].pe<<"++"<<DSU[ry].pa<<" "<<DSU[ry].pe<<endll;
        }
    }

int main(){

    ll m,a,b;
    cin>>n>>m;
    DSU.resize(n+1);
    for(int i=1; i<=n; i++){
        Make(i);
    }
    for(int i=0; i<m; i++){
        cin>>a>>b;
        Union(a,b);
        /*for(int i=1; i<=5; i++){
            cout<<DSU[i].pa<<" ";
        }
        cout<<endll;
        for(int i=1; i<=5; i++){
            cout<<DSU[i].pe<<" ";
        }
        cout<<endll;*/
    }


    return 0;
}
