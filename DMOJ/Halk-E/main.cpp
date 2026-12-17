#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll A,cont=1;
    cin>>A;
    while(A>1){
        if(A%3==0){
            cout<<0<<endll;
            return 0;
        }
        if(A==4){
            cout<<cont+1<<endll;
            return 0;
        }
        if(A%2==0){
            A>>=1;
            cont++;
        }
        else if(A%2==1){
            A=A-3;
            cont++;
        }
    }
    cout<<cont<<endll;

    return 0;
}
