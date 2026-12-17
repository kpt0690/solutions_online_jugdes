#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll A;
    cin>>A;
    if(A>0)cout<<(A*(A+1))/2<<endll;
    else{
        A*=-1;
        cout<<(A*(A+1))/2*-1+1<<endll;
    }

    return 0;
}
