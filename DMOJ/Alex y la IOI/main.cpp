#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll A,M,B;
    cin>>A>>M>>B;
    string V;
    cin>>V;
    if(V[M-1]==V[B-1])cout<<0<<endll;
    else cout<<1<<endll;

    return 0;
}
