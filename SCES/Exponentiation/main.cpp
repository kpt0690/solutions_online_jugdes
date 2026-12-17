#include<bits/stdc++.h>
#define endll '\n'
#define ll long long
#define Mod 1000000007
using namespace std;

int main(){

    ll N;
    cin>>N;
    while(N--){
        ll A,B;
        cin>>A>>B;
        ll rest=1;
        while(B>0){
            if(B&1)rest=rest*A%Mod;
            A=A*A%Mod;
            B>>=1;
        }
        cout<<rest<<endll;
    }


    return 0;
}
