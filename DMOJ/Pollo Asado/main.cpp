#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int N;
    cin>>N;
    while(N--){
        int A;cin>>A;
        if(A==1 || A==2 || A==4 || A==5 || A==8 || A==11)cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }

    return 0;
}
