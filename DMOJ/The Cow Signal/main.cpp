#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll F,C,M;
    cin>>F>>C>>M;

    vector<vector<char>>E(F,vector<char>(C));

    for(int i=0; i<F; i++){
        for(int j=0; j<C; j++){
            cin>>E[i][j];
        }
    }

    vector<vector<char>>S(F*M,vector<char>(C*M,'X'));

    for(int i=0; i<F; i++){
        for(int j=0; j<C; j++){
            if(E[i][j]=='.'){
                for(int a=i*M; a<(i*M)+M; a++){
                    for(int b=j*M; b<(j*M)+M; b++){
                        S[a][b]='.';
                    }
                }
            }
        }
    }

   for(int i=0; i<F*M; i++){
        for(int j=0; j<C*M; j++){
            cout<<S[i][j];
        }
        cout<<endll;
    }

    return 0;
}
