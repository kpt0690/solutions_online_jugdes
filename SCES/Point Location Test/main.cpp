#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n;cin>>n;
    while(n--){
        int a,b,c,d,e,f;cin>>a>>b>>c>>d>>e>>f;
        c-=a;d-=b;e-=a;f-=b;
        if((c*f)-(d*e)==0)cout<<"TOUCH"<<endl;
        else if((c*f)-(d*e)>0)cout<<"LEFT"<<endl;
        else cout<<"RIGHT"<<endl;
    }



    return 0;
}
