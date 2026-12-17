#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll cont=0,solve=0;
    string A;
    cin>>A;
    ll T=A.size();
    for(int i=0; i<T; i++){
        if(A[i]!='a' && A[i]!='e' && A[i]!='i' && A[i]!='o' && A[i]!='u'){
            solve=max(solve,cont);
            cont=0;
        }
        else cont++;
    }
    cout<<solve<<endll;

    return 0;
}
