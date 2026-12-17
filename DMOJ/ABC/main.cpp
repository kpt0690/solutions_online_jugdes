#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    vector<ll>V(3);
    string A;

    cin>>V[0]>>V[1]>>V[2];
    sort(V.begin(),V.end());
    cin>>A;
    for(int i=0; i<3; i++){
        if(A[i]=='A')cout<<V[0]<<" ";
        else if(A[i]=='B')cout<<V[1]<<" ";
        else cout<<V[2]<<" ";
    }




    return 0;
}
