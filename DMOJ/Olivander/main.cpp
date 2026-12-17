#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N;
    cin>>N;
    vector<int>V(N),VV(N);
    for(int i=0; i<N; i++)cin>>V[i];
    for(int i=0; i<N; i++)cin>>VV[i];
    sort(V.begin(),V.end());
    sort(VV.begin(),VV.end());
    bool solve=true;
    for(int i=0; i<N; i++)if(V[i]>VV[i]){cout<<"NE"<<endll;i=N;solve=false;}
    if(solve==true)cout<<"DA"<<endll;

    return 0;
}
