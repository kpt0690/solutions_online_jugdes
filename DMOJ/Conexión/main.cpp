#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll a,b,cont=0;
    cin>>a>>b;
    vector<ll>V(a);
    for(int i=0; i<a; i++){
        cin>>V[i];
    }
    ll rest=V[0];
    for(int i=0; i<a; i++){
        rest=__gcd(rest,V[i]);
    }
    for(int i=0; i<a; i++){
        cont+=(V[i]/rest)-1;
    }
    if(b==0)cout<<rest<<endll;
    else cout<<cont<<endll;


    return 0;
}
