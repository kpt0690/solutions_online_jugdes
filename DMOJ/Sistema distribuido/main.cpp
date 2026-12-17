#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int t;cin>>t;
    while(t--){
        int a,b,cont=0,x=1;cin>>a>>b;
        while(x){
            if(a==b){
                cout<<cont<<endl;
                x=0;
                break;
            }
            else if(a<b){
                a+=a&-a;
                //cout<<a<<"-"<<endl;
                cont++;
            }
            else if(a>b){
                b+=b&-b;
                //cout<<b<<"+"<<endl;
                cont++;
            }
        }
    }

    return 0;
}
