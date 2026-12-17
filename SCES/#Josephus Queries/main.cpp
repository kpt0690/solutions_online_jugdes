#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll K,A,N;
    cin>>N;
    while(N--){
        cin>>A>>K;
        if(A%2==0){
            ll B=A/2;
            if(K<=B)cout<<K*2<<endll;

        }
        else{
            ll B=(A-1)/2;
            if(K<=B)cout<<K*2<<endll;
        }
    }

    return 0;
}
