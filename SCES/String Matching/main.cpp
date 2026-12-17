#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

    vector<int> zf(string S){
        int n=S.size(),l=0,r=0;
        vector<int>z(n,0);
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
        }
        return z;
    }

signed main(){

    string A,B;
    cin>>A>>B;
    int T=B.size(),cont=0;
    B.push_back('#');
    B=B+A;
    vector<int>z=zf(B);
    int n=z.size();
    for(int i=T+1; i<n; i++){
        if(z[i]==T)cont++;
    }
    cout<<cont<<endl;

    return 0;
}
