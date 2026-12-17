#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll A,cont=0;
    cin>>A;
    while(A>0){
        string B=to_string(A);
        sort(B.begin(),B.end());
        A=A-stoi(B);
        cont++;
    }
    cout<<cont<<endll;

    return 0;
}
