#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    vector<int>V(3);
    cin>>V[0]>>V[1]>>V[2];
    sort(V.begin(),V.end());
    if(V[0]%3==0)cout<<V[0]<<endll;
    else if(V[1]%3==0)cout<<V[1]<<endll;
    else if(V[2]%3==0)cout<<V[2]<<endll;
    else if((V[0]+V[1])%3==0)cout<<V[0]<<V[1]<<endll;
    else if((V[0]+V[2])%3==0)cout<<V[0]<<V[2]<<endll;
    else if((V[1]+V[2])%3==0)cout<<V[1]<<V[2]<<endll;
    else cout<<V[0]<<V[0]<<V[0]<<endll;

    return 0;
}
