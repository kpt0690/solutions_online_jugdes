#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

    int binpow(int a, int b){
        a%=10;
        int rest=1;
        while(b>0){
            if(b&1)rest=rest*a%10;
            a=a*a%10;
            b>>=1;
        }
        return rest%10;
    }

signed main(){

    int n;cin>>n;
    while(n--){
        int a,b;cin>>a>>b;
        cout<<binpow(a,b)<<endl;
    }

    return 0;
}
