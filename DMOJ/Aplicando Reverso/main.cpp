#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    string S;

int main(){

    getline(cin,S);
    ll A,B;
    vector<ll>V;
    for(int i=0; i<S.size(); i++){
        if(S[i]=='('){
            A++;
            for(int j=i+1; j<S.size(); j++){
                if(S[j]=='(')A++;
                if(S[j]==')')B++;
                if(A==B){V.}
            }
        }
    }



    return 0;
}
