#include<bits/stdc++.h>
#define ll long long
#define endll '\n'

using namespace std;

int main(){

    ll A;
    string B;
    bool S=true;
    cin>>A;
    A=A*A;
    B=to_string(A);
    if(B.size()==7){
        for(int i=1; i<5; i++){
            if(B[i]=='0' && S==false)cout<<'0';
            if(B[i]!='0'){
                cout<<B[i];
                S=false;
            }
        }
        cout<<endll;
    }
    else for(int i=2; i<6; i++){
        if(B[i]=='0' && S==false)cout<<'0';
        if(B[i]!='0'){
            cout<<B[i];
            S=false;
        }
    }

    return 0;
}
