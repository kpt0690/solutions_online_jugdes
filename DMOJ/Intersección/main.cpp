#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    string A,B;
    cin>>A>>B;
    sort(A.begin(),A.end());
    sort(B.begin(),B.end());
    ll cont=0;
    ll T1=A.size(),T2=B.size();
    for(int i=0,j=0; i<T1 && j<T2;){
        if(A[i]==B[j]){
            cont++;
            j++;
            i++;
        }
        else if(A[i]<B[j])i++;
        else j++;
    }
    cout<<cont<<endll;


    return 0;
}
