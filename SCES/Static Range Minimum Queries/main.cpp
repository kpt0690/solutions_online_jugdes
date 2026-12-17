#include<bits/stdc++.h>
#define endll '\n'
#define ll long long
#define MAX_N 200010
#define MAX_TREE MAX_N<<2
#define MID (left+right)/2

using namespace std;

    vector<int>V(MAX_N);
    vector<int>RT(MAX_TREE);

    void CT(int idx, int left, int right){
        if(left==right){
            RT[idx]=V[left];
            return;
        }
        CT(idx*2, left, MID);
        CT(idx*2+1, MID+1, right);
        RT[idx]=min(RT[idx*2],RT[idx*2+1]);
    }

    int Query(int idx, int l, int r, int left, int right){
        if(l<=left && right<=r){
            return RT[idx];
        }
        int rest=INT_MAX;
        if(l<=MID){
            rest=min(rest,Query(idx*2, l, r, left, MID));
        }
        if(r>MID){
            rest=min(rest,Query(idx*2+1, l, r, MID+1, right));
        }
        return rest;
    }

int main(){

    int n,m,l,r;
    cin>>n>>m;
    for(int i=1; i<=n; i++){
        cin>>V[i];
    }
    CT(1,1,n);
    while(m--){
        cin>>l>>r;
        cout<<Query(1,l, r, 1, n)<<endll;
    }




    return 0;
}
