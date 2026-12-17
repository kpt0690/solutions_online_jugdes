#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    vector<ll>V(2000001,0);
    V[1]=0;
    for(int i=2, j=2; i<2000001; i++, j+=2)V[i]=V[i-1]+j;
    ll N,M;
    cin>>N;
    while(N--){
        cin>>M;
        cout<<V[M]<<endll;
    }


    return 0;
}
