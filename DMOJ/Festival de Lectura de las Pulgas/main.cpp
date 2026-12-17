#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    string A;cin>>A;
    int m=A.size(),cont=0;
    for(int i=0; i<m; i++){
        if(A[i]=='A' || A[i]=='E' || A[i]=='O' || A[i]=='U' || A[i]=='I')cont++;
    }
    cout<<cont<<" "<<m-cont<<endl;

    return 0;
}
