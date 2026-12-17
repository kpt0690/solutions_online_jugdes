#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

   int n;cin>>n;
   int k=2*n,t=k/3,res=k%3;
   if(res==1)cout<<1;
   if(res==2)cout<<3;
   for(int i=0; i<t; i++)cout<<7;
   cout<<endl;

    return 0;
}
