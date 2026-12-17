#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll A,V=0,N,B,D,X,l=0,r=1000000000;

    cin>>A>>B>>X;
    while(l<=r){
        N=(l+r)/2;
        D=to_string(N).size();
        cout<<l<<" "<<r<<endll;
        if(V<=N && A*N+B*D<=X){
            V=N;
        }
        if(A*N+B*D<X){
            l=N;
            l++;
        }
        else{
            r=N;
            r--;
        }
        cout<<N<<endll;
    }

    cout<<V<<endll;

    return 0;
}
