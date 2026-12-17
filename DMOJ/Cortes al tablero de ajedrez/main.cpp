#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll A;
    cin>>A;
    if(A%2==0)cout<<(A/2+1)*(A/2+1)<<endll;
    else cout<<((A-1)/2+1)*((A-1)/2+1)+(A-1)/2+1<<endll;

    return 0;
}
