#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

struct Node{
    int pe;
    vector<pair<ll,ll>>Ad;
    bool v;
    Node(int _pe=-1, bool _v=0): pe(_pe), v(_v){}
};

vector<Node>Graph(100010);


inline void BFS(int x, int y){
    deque<int>De;
    ll cont=0;
    De.push_front(x);
    while(!De.empty()){
        ll idx=De.front();
        De.pop_front();
        for(int i=0; i<Graph[idx].Ad.size(); i++){
            if(){

            }
        }
    }
}

int main(){






    return 0;
}
