#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    string a,b;char c;cin>>a>>c>>b;
    if(c=='*'){
        int t=a.size()-1;t+=b.size()-1;
        cout<<1;
        for(int i=0; i<t; i++)cout<<0;
        cout<<endl;
    }
    else{
        if(a.size()<b.size())swap(a,b);
        if(a.size()==b.size()){
            cout<<2;
            int t=a.size()-1;
            for(int i=0; i<t; i++)cout<<0;
            cout<<endl;
            return 0;
        }
        int t=a.size()-1;
        cout<<1;
        for(int i=0; i<t; i++){
            if(i==t-b.size())cout<<1;
            else cout<<0;
        }
        cout<<endl;
    }

    return 0;
}
