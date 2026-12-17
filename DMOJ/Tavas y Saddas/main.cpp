#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll cont=0,N,
     A=1,
     B=3,
     C=7,
     D=15,
     E=31,
     F=63,
     G=127,
     H=255,
     I=511;
     string M,X;

    cin>>N;
    X=to_string(N);
    for(int i=0; i<X.size(); i++){
        if(X[i]=='7'){
            M+='1';
        }
        else{
            M+='0';
        }
    }

    cont=bitset<12>(M).to_ulong();

    if(N>77777777){
        cont+=A+1+B+1+C+1+D+1+E+1+F+1+G+1+H+1;
    }
    else if(N>7777777){
        cont+=A+1+B+1+C+1+D+1+E+1+F+1+G+1;
    }
    else if(N>777777){
        cont+=A+1+B+1+C+1+D+1+E+1+F+1;
    }
    else if(N>77777){
        cont+=A+1+B+1+C+1+D+1+E+1;
    }
    else if(N>7777){
        cont+=A+1+B+1+C+1+D+1;
    }
    else if(N>777){
        cont+=A+1+B+1+C+1;
    }
    else if(N>77){
        cont+=A+1+B+1;
    }
    else if(N>7){
        cont+=A+1;
    }

    cout<<++cont<<endll;

    return 0;
}
