#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n;cin>>n;
    stack<int>s,p,f;
    for(int i=n; i>=1; i--)s.push(i);
    while(1){
        int x,d;cin>>x>>d;
        if(x&1)while(d--){
            p.push(s.top());s.pop();
        }
        else{
            while(d--){
                f.push(p.top());p.pop();
            }
        }
        if(s.empty() && p.empty()){
             while(!f.empty()){
                cout<<f.top()<<endl;f.pop();
            }
            return 0;
        }
    }

    return 0;
}
