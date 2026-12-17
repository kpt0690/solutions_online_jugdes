#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

    int tex(int A, int cont){
        int X;
        for(int i=1; i*i*i<=A; i++){
            X=i;
            cont+=((i*i*i)-((i-1)*(i-1)*(i-1)))*(i-1);
        }
        cont+=X;
        return cont+=(A-(X*X*X))*X;
    }

    int dex(int A, int cont){
        int X;
        for(int i=1; i*i<=A; i++){
            X=i;
            cont+=((i*i)-(i-1)*(i-1))*i;
        }
        return cont+=(A-(X*X))*(X+1);
    }

signed main(){

    int A,cont=0;
    cin>>A;
    int conta=dex(A,cont);
    int contb=tex(A,cont);
    cout<<conta+contb<<endl;

    return 0;
}
