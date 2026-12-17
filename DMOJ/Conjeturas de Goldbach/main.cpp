#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll M=1000010;
    vector<bool>P(M+10,true);
    vector<int>pr;
    P[0]=false;P[1]=false;
    for(int i=2; i<M; i++){
        if(P[i]==true){
            pr.push_back(i);
            for(int j=i; j<M; j+=i){
                P[j]=false;
            }
        }
    }
    ll T=pr.size();
    //cout<<T<<endll;
    while(true){
        ll A,a,b;cin>>A;
        if(A==0)return 0;
        bool solve=false;
        for(int i=0; pr[i]*2<=A && solve==false; i++){
            for(int j=i; pr[i]+pr[j]<=A && j<T; j++){
                if(pr[i]+pr[j]==A && pr[i]!=pr[j]){
                    solve=true;
                    a=pr[i],b=pr[j];
                }
            }
        }
        if(solve)cout<<A<<" = "<<a<<" + "<<b<<endll;
        else cout<<"Goldbach conjecture is wrong"<<endll;
    }




    return 0;
}
