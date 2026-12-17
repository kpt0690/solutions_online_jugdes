#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N,solve=0;
    cin>>N;
    vector<ll>V(N);
    for(int i=0; i<N; i++){
        cin>>V[i];
    }
    sort(V.rbegin(),V.rend());
    for(int i=0; i<N; i++){

        if((i+1)%3==0)solve+=V[i];
    }
    cout<<solve<<endll;

    return 0;
}
