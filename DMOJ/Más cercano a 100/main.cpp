#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll X,cont=0;
    bool t=0;

    for(int i=0; i<10; i++){
        cin>>X;
        cont+=X;
        if(cont>=100){
            if(cont-100<=100-(cont-X)){
                cout<<cont<<endll;
                t=1;
                break;
            }
            else{
                cout<<cont-X<<endll;
                t=1;
                break;
            }
        }
    }
    if(t==0)cout<<cont<<endll;



    return 0;
}
