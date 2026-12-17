#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    ll mod=1000000007;

    ll binexpo(ll a, ll b, ll mod){
        a%=mod;
        ll rest=1;;
        while(b>0){
            if(b&1)rest=rest*a%mod;
            a=a*a%mod;
            b>>=1;
        }
        return rest;
    }

int main(){

    ll N,a,b,c;
    cin>>N;
    while(N--){
        cin>>a>>b>>c;
        cout<<binexpo(a,binexpo(b,c,mod-1),mod)%mod<<endll;
    }



    return 0;
}
