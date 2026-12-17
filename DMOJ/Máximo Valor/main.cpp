/*
*DMOJ-Maximo Valor
*Tematica: Ad Hoc + Fuerza Bruta
*
*Idea: generar el maximo n posible intercambiando dos digitos consecutivos de m, k veces;
*para esto buscaremos el maximo digito, que tenga el menor costo k-(j-i), para moverlo a la
*izquierda lo mas posible.
*/
#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    string m;
    ll k;

    cin>>m>>k;
    for(int i=0; i<m.size() && k>0; i++){
        pair<int,int>P;
        P.first=-1;
        P.second=-1;
        //P = maximo digito con menor costo posible
        for(int j=i; j<m.size(); j++){
            if(m[j]-'0'>P.first && 0<=k-(j-i) && m[j]!='0'){
                P.first=m[j]-'0';
                P.second=j;
            }
        }
        if(P.first==-1){
            continue;
        }
        else{
            for(int j=P.second; j>i; j--){
                swap(m[j-1],m[j]);
            }
            k-=(P.second-i);
        }
    }
    cout<<m<<endll;



    return 0;
}
