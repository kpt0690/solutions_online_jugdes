#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    string A;
    ll cont=0,N,M;

    cin>>N;
    while(N--){
        cin>>M>>A;
        bool D=1;
        cont=0;
        for(int i=0; i<A.size(); i++){
            if(A[i]=='>'){
                cont++;
            }
            else if(A[i]=='<'){
                cont--;
            }
            if(cont<0){
                i=A.size();
                D=0;
            }
        }
        if(D==1 && cont==0){
            cout<<"Balanceada"<<endll;
        }
        else{
            cout<<"No Balanceada"<<endll;
        }
    }

    return 0;
}
