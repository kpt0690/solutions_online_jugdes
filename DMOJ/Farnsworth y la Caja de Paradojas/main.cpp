#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll a,b,c;
    cin>>a>>b>>c;
    if(a==b && b==c)cout<<3<<endll;
    else if(a==b || b==c || a==c)cout<<2<<endll;
    else cout<<1<<endll;

    return 0;
}
