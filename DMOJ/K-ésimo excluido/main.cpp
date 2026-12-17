#include<bits/stdc++.h>
#define dnl '\n'
#define int long long
#define mid (l+r)/2

using namespace std;

signed main(){

    int n,q;cin>>n>>q;
    vector<int>v(n);
    for(int i=0; i<n; i++)cin>>v[i];
    while(q--){
        int k;cin>>k;
        int l=1,r=k+n;
        while(l<r){
            int value=upper_bound(v.begin(),v.end(),mid)-v.begin();
            //cout<<l<<" "<<r<<" "<<value<<endl;
            if(mid-value>=k)r=mid;
            else l=mid+1;
        }
        cout<<l<<endl;
    }


    return 0;
}
