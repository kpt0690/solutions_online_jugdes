#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

    int x;

    struct Node{
        int cv,w;
        bool c;
        vector<int>V;
        Node(int _cv=0, int _w=0, bool _c=0): cv(_cv), w(_w), c(_c){}
    };

    vector<Node>Graph;

    int bfs1(int idx, int p){
        if(Graph[idx].V.size()==1 && Graph[idx].V[0]==p){Graph[p].cv=1;return 1;}
        if(Graph)
    }

signed main(){






    return 0;
}
