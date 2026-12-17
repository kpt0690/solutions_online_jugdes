#include<bits/stdc++.h>
#define ll long long
#define endll '\n'

using namespace std;

    ll mod=1000000007;

    ll biexpo(ll a, ll b, ll mod){
        a%=mod;
        ll rest=1;
        while(b>0){
            if(b&1)rest=rest*a%mod;
            a=a*a%mod;
            b>>=1;
        }
        return rest;
    }

int main(){

    vector<ll>F(1000001,1),IF(1000001,1);
    for(int i=2; i<1000001; i++)F[i]=F[i-1]*i%mod;
    IF[1000000]=biexpo(F[1000000],mod-2,mod);
    for(int i=1000000; i>0; i--)IF[i-1]=IF[i]*i%mod;
    ll N;
    cin>>N;
    while(N--){
        ll a,b;
        cin>>a>>b;
        cout<<F[a]*IF[b]%mod*IF[a-b]%mod<<endll;
    }



    return 0;
}
