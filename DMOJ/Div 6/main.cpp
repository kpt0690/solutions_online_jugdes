#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N;
    cin>>N;
    while(N--){
        ll cont=0;
        string A;
        cin>>A;
        for(int i=0; i<A.size(); i++){
            cont+=A[i]-'0';
        }
        if(cont%3==0 && A[A.size()-1]%2==0)cout<<"YES"<<endll;
        else cout<<"NO"<<endll;
    }

    return 0;
}
