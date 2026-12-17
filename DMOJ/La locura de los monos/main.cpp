#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

    int n,m,cont=0;

    int vmf[]={1,0,-1,0};
    int vmc[]={0,1,0,-1};

    vector<vector<char>>mtx(1010,vector<char>(1010,'1'));

    struct Cell{
        int f,c;
        Cell(int _f=0, int _c=0): f(_f), c(_c){}
    };

    bool inside(Cell c, char w){
        if(c.f>=0 && c.f<=n+1 && c.c>=0 && c.c<=m+1 && mtx[c.f][c.c]<=w)return true;
        else return false;
    }

    int bfs(Cell c, int t, char w){
        queue<Cell>q;
        q.push(c);
        mtx[c.f][c.c]=w+1;
        while(!q.empty()){
            Cell x=q.front();
            q.pop();
            for(int i=0; i<4; i++){
                Cell idx=Cell(x.f+vmf[i],x.c+vmc[i]);
                if(inside(idx,w)==true){
                    if(mtx[idx.f][idx.c]=='0')t++;
                    q.push(idx);
                    mtx[idx.f][idx.c]=w+1;
                }
            }
        }
        return t;
    }

signed main(){

    int solve=0;cin>>n>>m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            char x;cin>>x;mtx[i][j]=x;
            if(x=='0')cont++;
        }
    }

    Cell b;b.f=0;b.c=0;
    for(int i=1; i<=9; i++){
        solve=bfs(b,solve,i+'0');
        if(solve==cont){
            cout<<i<<endl;
            return 0;
        }
    }

    return 0;
}
