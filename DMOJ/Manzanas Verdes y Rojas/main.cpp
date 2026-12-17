#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll X,Y,A,B,C;
    cin>>X>>Y>>A>>B>>C;
    vector<pair<ll,ll>>V;
    for(int i=0; i<A; i++){
        ll z;cin>>z;
        V.push_back({z,2});
    }
    for(int i=0; i<B; i++){
        ll z;cin>>z;
        V.push_back({z,3});
    }
    for(int i=0; i<C; i++){
        ll z;cin>>z;
        V.push_back({z,1});
    }
    sort(V.rbegin(),V.rend());
    ll solve=0,psolve=0,cont=0,T=V.size();
    for(int i=0; i<T; i++){

        if(cont==Y+X){
            cout<<solve+psolve<<endll;
            return 0;
        }
        else if(V[i].second==1){
            psolve+=V[i].first;
            cont++;
        }
        else if(X>0 && V[i].second==2){
            solve+=V[i].first;
            X--;
        }
        else if(Y>0 && V[i].second==3){
            solve+=V[i].first;
            Y--;
        }
    }
    cout<<solve<<endll;

    return 0;
}
