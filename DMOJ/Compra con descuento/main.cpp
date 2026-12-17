#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,m=0,d=0,c=0;cin>>n;
    if(n>133){
        if(n<=144){cout<<"1 0 0"<<endl;return 0;}
        else{c=n/144;n%=144;}
        if(n>133){c++;n=0;}
    }
    if(n>9){
        if(n<=12){cout<<c<<" 1 0"<<endl;return 0;}
        else{d=n/12;n%=12;}
        if(n>9){d++;n=0;}
    }
    if(n>0){
        if(n>9){cout<<c<<" "<<d+1<<" "<<0<<endl;return 0;}
        else m=n;
    }
    cout<<c<<" "<<d<<" "<<m<<endl;



    return 0;
}
