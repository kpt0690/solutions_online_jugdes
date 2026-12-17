#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int n;cin>>n;
    while(n--){
        int x;cin>>x;
        string a=to_string(x);
        int t=a.size(),cont=0;
        for(int i=0; i<t; i++){
            if(a[i]-'0'==0)continue;
            else if(x%(a[i]-'0')==0)cont++;
        }
        cout<<cont<<endl;
    }

    return 0;
}
