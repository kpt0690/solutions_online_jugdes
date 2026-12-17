#include<bits/stdc++.h>
#define endl '\n'
#define  int long long

using namespace std;

signed main(){

    int conta=0,contb=0;
    string a;cin>>a;
    for(int i=0; i<a.size(); i++){
        if(a[i]=='+')conta++;
        if(a[i]=='-')contb++;
    }
    cout<<(conta/2)-(contb/2)<<endl;

    return 0;

}
