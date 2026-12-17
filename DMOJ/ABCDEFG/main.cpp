#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int V[]={3,1,4,1,5,9};
    char A,B;cin>>A>>B;
    int cont=0;
    if(A>B)swap(A,B);
    for(int i=A-'A'; i<B-'A'; i++)cont+=V[i];
    cout<<cont<<endl;

    return 0;
}
