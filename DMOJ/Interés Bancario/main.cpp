#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    double a,b,c;cin>>a>>b>>c;
    for(int i=0; i<c; i++){
        b+=a/100*b;

    }
    int solve=b;
    cout<<solve<<endl;

    return 0;
}
