#include<bits/stdc++.h>
#define  endl '\n'
#define int long long

using namespace std;

signed main(){

    int n,k;cin>>n>>k;
    string a;cin>>a;
    deque<char>dq;
    dq.push_front(a[0]);
    for(int i=1; i<n; i++){
        if(k>0){
            if(a[i]==dq.front())dq.push_front(a[i]);
            else if(a[i]>dq.front()){
                while(!dq.empty() && k>0 && dq.front()<a[i]){
                    dq.pop_front();k--;
                }
                dq.push_front(a[i]);
            }
            else dq.push_front(a[i]);
        }
        else dq.push_front(a[i]);
    }
    while(k>0){dq.pop_front();k--;}
    while(!dq.empty()){
        cout<<dq.back();dq.pop_back();
    }

    return 0;
}
