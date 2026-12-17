#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N,cont=0;
    cin>>N;
    while(N--){
        ll A;
        cin>>A;
        if(A>10)cont+=A-10;
    }
    cout<<cont<<endll;

    return 0;
}
