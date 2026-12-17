#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N;
    cin>>N;
    while(N--){
        ll a,b,c,d;
        cin>>a>>b>>c>>d;
        cout<<max(a*b,c*d)<<endll;
    }



    return 0;
}
