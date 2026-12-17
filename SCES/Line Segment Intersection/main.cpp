#include<bits/stdc++.h>
#define endl '\n'
#define int __int128

using namespace std;

    pair<int,int> rest(pair<int,int>A,pair<int,int>B){
        pair<int,int>C;C.first=A.first-B.first;C.second=A.second-B.second;
        return C;
    }

     int product(pair<int,int>A,pair<int,int>B){
        int C=(A.first*B.second)-(A.second*B.first);
        return C;
    }

signed main(){

    long long n;cin>>n;
    while(n--){
        pair<long long,long long>a,b,c,d,x,y;
        cin>>a.first>>a.second>>b.first>>b.second>>c.first>>c.second>>d.first>>d.second;
        x=rest(a,b);y=rest(c,d);
        bool k=0,q=0;
        if(product(x,rest(c,b))*product(x,rest(d,b))<0)k=1;
        if(product(x,rest(c,b))==0){
            if(min(a.first,b.first)<=c.first && c.first<=max(a.first,b.first) && min(a.second,b.second)<=c.second && c.second<=max(a.second,b.second)){
                cout<<"YES"<<endl;
                continue;
            }
        }
        if(product(x,rest(d,b))==0){
            if((min(a.first,b.first)<=d.first && d.first<=max(a.first,b.first) && min(a.second,b.second)<=d.second && d.second<=max(a.second,b.second))){
                cout<<"YES"<<endl;
                continue;
            }
        }
        if(product(y,rest(a,d))*product(y,rest(b,d))<0)q=1;
        if(product(y,rest(a,d))==0){
            if(min(c.first,d.first)<=a.first && a.first<=max(c.first,d.first) && min(c.second,d.second)<=a.second && a.second<=max(c.second,d.second)){
                cout<<"YES"<<endl;
                continue;
            }
        }
        if(product(y,rest(b,d))==0){
            if((min(c.first,d.first)<=b.first && b.first<=max(c.first,d.first) && min(c.second,d.second)<=b.second && b.second<=max(c.second,d.second))){
                cout<<"YES"<<endl;
                continue;
            }
        }
        if(k==1 && q==1)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }



    return 0;
}
