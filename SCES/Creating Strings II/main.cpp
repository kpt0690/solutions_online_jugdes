#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    ll mod=1000000007;

ll biexpo(ll a, ll b){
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

    vector<ll>V(1000001,1);
    for(int i=2; i<1000001; i++){
        V[i]=V[i-1]*i%mod;
    }
    string A;
    cin>>A;
    ll T=A.size();
    map<char,int>M;
    for(int i=0; i<T; i++){
        M[A[i]]++;
    }
    ll solve=1;
    for(char i='a'; i<='z'; i++){
        M[i]=max(1,M[i]);
    }
    for(int i='a'; i<='z'; i++){
        solve=solve*V[M[i]]%mod;
    }
    cout<<V[T]*biexpo(solve,mod-2)%mod<<endll;

    return 0;
}
