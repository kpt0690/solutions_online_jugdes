
#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll M,N,K;

    cin>>M>>N>>K;

     if(M<=1 || M+N<=K || N<=0){
        cout<<0;
     }
     else{
        if(M%2!=0)K--;
        M/=2;
        if(M<=N){
            N-=M;
            if(N>=K)cout<<M<<endll;
            else{
                K-=N;
                if(K%3!=0)M--;
                K/=3;
                cout<<M-K<<endll;
            }
        }
        else{
            M-=N;
            M*=2;
            if(M>=K)cout<<N<<endll;
            else{
                K-=M;
                if(K%3!=0)N--;
                K/=3;
                cout<<N-K<<endll;
            }
        }
     }


    return 0;
}
