#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll m=1e6;
    vector<bool>P(m+1,1);
    vector<int>solve;
    P[0]=1;P[1]=1;
    for(int i=2; i<m; i++){
        if(P[i]){
            solve.push_back(i);
            for(int j=i*2; j<m; j+=i){
                P[j]=0;
            }
        }
    }
    ll A,M,T=solve.size();
    cin>>M;
    while(M--){
        cin>>A;
        if(P[A])cout<<A<<" "<<A<<endll;
        else for(int i=0; i<T; i++){
            if(solve[i]>A && solve[i]<=1e6){
                cout<<solve[i-1]<<" "<<solve[i]<<endll;
                i=T;
            }
        }
    }

    return 0;
}
