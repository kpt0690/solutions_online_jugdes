#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

    int n,m;

    vector<vector<char>>mtx;

    int vmf[]={-1,0,1,0};
    int vmc[]={0,1,0,-1};

    struct Cell{
        int f,c;
        Cell(int _f=0, int _c=0):f(_f), c(_c){}
    };

    bool valid(Cell c){
        if(c.f>=0 && c.f<n && c.c>=0 && c.c<m && mtx[c.f][c.c]=='1')return true;
        else return false;
    }

    int ff(Cell x){
        int cont=1;
        queue<Cell>q;
        q.push(x);
        mtx[x.f][x.c]='0';
        while(!q.empty()){
            Cell c=q.front();
            q.pop();
            for(int i=0; i<4; i++){
                Cell idx=Cell(c.f+vmf[i],c.c+vmc[i]);
                if(valid(idx)==true){
                    cont++;
                    q.push(idx);
                    mtx[idx.f][idx.c]='0';
                }
            }
        }
        return cont;
    }

signed main(){

    cin>>n>>m;
    mtx.resize(n,vector<char>(m,'0'));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>mtx[i][j];
        }
    }
    int many=0,solve=0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(mtx[i][j]=='1'){
                many++;
                Cell x=Cell(x.f=i, x.c=j);
                solve=max(solve,ff(x));
            }
        }
    }
    cout<<many<<" "<<solve<<endl;

    return 0;
}
