#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,a=0,b=0,c=0,d=0;cin>>n;
    string A;cin>>A;
    for(int i=0; i<n; i++){
        if(A[i]=='A'){
            c=a;
            d=min(a,b)+1;
        }
        else if(A[i]=='B'){
            c=min(a,b)+1;
            d=b;
        }
        a=c;b=d;
    }
    cout<<c<<endl;


    return 0;
}
