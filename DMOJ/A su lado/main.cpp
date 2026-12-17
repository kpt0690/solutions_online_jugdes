#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll A,B,C,c=0,D,cont=0;
    cin>>A>>B>>C>>D;

    while(true){
        if(cont>100000){
            cout<<-1<<endll;
            break;
        }
        if(A<=c*D){
            cout<<cont<<endll;
            break;
        }
        else{
            A+=B;
            c+=C;
            cont++;
        }
    }



    return 0;
}
