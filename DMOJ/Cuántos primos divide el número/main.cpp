#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int m=1010;vector<bool>P(m,1);
    P[0]=0;P[1]=0;
    for(int i=2; i<m; i++){
        if(P[i])for(int j=i*2; j<m; j+=i)P[j]=0;
    }
    int A;cin>>A;
    while(A--){
        int B,cont=0;cin>>B;
        for(int i=2; i<=B; i++)if(P[i]&& B%i==0)cont++;
        cout<<cont<<endl;
    }


    return 0;
}
