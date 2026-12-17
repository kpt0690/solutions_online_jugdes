#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N;
    double P=acos(-1);
    cin>>N;
    while(N--){
        double A;
        cin>>A;
        cout<<fixed<<setprecision(2)<<(A*A)-((A/2)*(A/2)*P)<<endll;
    }


    return 0;
}
