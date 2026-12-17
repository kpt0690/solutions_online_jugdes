#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

    vector<int> zf(string S){
        int n=S.size(),l=0,r=0;
        vector<int>z(n,0);
        for(int i=1; i<n; i++){
            if(i<r)z[i]=min((r-i),z[i-l]);
            while(i+z[i]<n && S[z[i]]==S[i+z[i]])z[i]++;
            if(i+z[i]>r){
                l=i;
                r=i+z[i];
            }
        }
        return z;
    }

    vector<int> P(string S){
        int n=S.size();vector<int>Pi(n,0);
        for(int i=1; i<n; i++){
            int j=Pi[i-1];
            while(j>0 && S[j]!=S[i]){
                j=Pi[j-1];
            }
            if(S[i]==S[j]){
                j++;
                Pi[i]=j;
            }
        }
        return Pi;
    }

signed main(){

    string A;cin>>A;
    vector<int>solve=zf(A);
    int T=A.size();
    for(int i=0; i<T; i++){
        cout<<solve[i]<<" ";
    }
    cout<<endl;
    solve=P(A);
    for(int i=0; i<T; i++){
        cout<<solve[i]<<" ";
    }
    cout<<endl;

    return 0;
}
