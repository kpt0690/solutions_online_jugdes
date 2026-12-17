#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    vector<ll>P(1000001,1);
    for(int i=2; i<1000001; i++){
        if(P[i]){
            for(int j=i; j<1000001; j+=i)
            P[j]++;
        }
    }
    ll A;
    cin>>A;
    while(A--){
        ll B;cin>>B;
        cout<<P[B]<<endll;
    }


    return 0;
}
