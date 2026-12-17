#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N,mod=1000000007;
    cin>>N;
    while(N--){
        ll A,solve=1,sum=0,X=0;
        cin>>A;
        for(int i=0; i<A; i++){
            X=solve;
            solve+=sum%mod;
            sum=X;
        }
        cout<<solve<<endll;
    }


    return 0;
}
