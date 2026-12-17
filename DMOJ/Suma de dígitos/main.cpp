#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N,cont=0;
    cin>>N;
    for(int i=0; i<=N; i++){
        cont+=__builtin_popcount(i);
    }
    cout<<cont<<endll;

    return 0;
}
