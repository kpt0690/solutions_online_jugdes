#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    string S;
    ll P=0,C=0,L=0;

    cin>>S;
    for(int i=S.size()-1; i>=0; i--){
        if(S[i]==')'){
            P++;
        }
        else if(S[i]=='('){
            P--;
        }
        else if(S[i]==']'){
            C++;
        }
        else if(S[i]=='['){
            C--;
        }
        else if(S[i]=='}'){
            L++;
        }
        else if(S[i]=='{'){
            L--;
        }
        if(P<0){
            cout<<")"<<endll;
            break;
        }
        else if(C<0){
            cout<<"]"<<endll;
            break;
        }
        else if(L<0){
            cout<<"}"<<endll;
            break;
        }
    }


    return 0;
}
