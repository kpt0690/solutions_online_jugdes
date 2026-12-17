#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll A,B,cont=0,solve=0;
    cin>>A;
    vector<int>V(A);
    for(int i=0; i<A; i++){
        cin>>V[i];
        cont+=V[i];
    }
    cont=cont/A;
    for(int i=0; i<A; i++){
        if(V[i]<cont)solve+=cont-V[i];
    }
    cout<<solve<<endll;


    return 0;
}
