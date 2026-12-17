#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

    vector<int> zf(string S){
        int n=S.size(),l=0,r=0;
        vector<int>z(n,0),borders;
        for(int i=1; i<n; i++){
            if(i<r){
                z[i]=min((r-i),z[i-l]);
            }
            while(i+z[i]<n && S[z[i]]==S[z[i]+i]){
                z[i]++;
            }
            if(z[i]+i>r){
                l=i;
                r=i+z[i];
            }
            if(i+z[i]==n)borders.push_back(z[i]);
        }
        return borders;
    }

signed main(){

    string A;
    cin>>A;
    int cont=0;
    vector<int>z=zf(A);
    int n=z.size();
    sort(z.begin(),z.end());
    for(int i=0; i<n; i++){
        cout<<z[i]<<" ";
    }
    cout<<endl;

    return 0;
}
