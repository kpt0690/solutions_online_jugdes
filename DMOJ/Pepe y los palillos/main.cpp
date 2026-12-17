#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    string a,b;cin>>a>>b;
    int res=0;
    stack<int>s;
    int i=a.size()-1,j=b.size()-1;
    for(; i>=0 && j>=0; i--, j--){
        int x=a[i]-'0'+b[j]-'0'+res;
        if(x>9)res=1;
        else res=0;
        s.push(x%10);
    }
    for(; i>=0 ;i--){
        int x=a[i]-'0'+res;
        if(x>9)res=1;
        else res=0;
        s.push(x%10);
    }
    for(; j>=0 ;j--){
        int x=b[j]-'0'+res;
        if(x>9)res=1;
        else res=0;
        s.push(x%10);
    }
    if(res==1)cout<<1;
    while(!s.empty()){
        cout<<s.top();
        s.pop();
    }
    cout<<endl;

    return 0;
}
