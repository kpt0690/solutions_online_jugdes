#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N;
    cin>>N;
    while(N--){
        string solve;
        ll B;
        cin>>B;
        cout<<B<<"(2)"<<" = ";
        if(B==1 || B==0)cout<<B<<endll;
        else{
            while(B>1){
            if(B%2==0){
                solve.push_back('0');
            }
            else solve.push_back('1');
            B=B/2;
            }
            ll t=solve.size();
            cout<<1;
            for(int i=t-1; i>=0; i--)cout<<solve[i];
            cout<<endll;
        }
    }


    return 0;
}
