#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int a,b,c,d;cin>>a>>b>>c>>d;
    if(a==b && c==d  || a==c && b==d || a==d && b==c ){
        cout<<"YES"<<endl;
        vector<int>v={a,b,c,d};
        sort(v.begin(),v.end());
        cout<<v[0]*v[3]<<endl;
    }
    else cout<<"NO"<<endl<<a+b+c+d<<endl;

    return 0;
}
