#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll A,B,C;
    while(true){
        cin>>A>>B;
        if(A==0 && B==0){
            break;
        }
        else if(A>=B){
            cout<<B-(A-B)<<endll;
        }
        else{
            cout<<A-(B-A)<<endll;
        }
    }

    return 0;
}
