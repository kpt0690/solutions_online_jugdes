#include<bits/stdc++.h>
#define ll long long
#define endll '\n'

using namespace std;

int main(){

    ll N,cont=0;
    cin>>N;
    for(int i=1; i<=N; i++){
        if(i%2!=0 && i%3!=0 && i%5!=0)cont++;
    }
    cout<<cont<<endll;

    return 0;
}
