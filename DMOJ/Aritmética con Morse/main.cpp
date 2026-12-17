#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N,solve=0;
    string S,M;

    cin>>N;
    for(int i=0; i<2*N+1; i++){
        cin>>M;
        S+=M;
    }
    for(int i=0; i<S.size(); i++){
        if(S[i]=='*'){
            S[i]='#';
            ll l=0,r=0;
            for(int j=i-1; j>=0; j--){
                if(S[j]=='#' || S[j]=='*' || S[j]=='+'){
                    j=-1;
                }
                else if(S[j]=='.'){
                    l++;
                    S[j]='#';
                }
                else if(S[j]==':'){
                    l+=2;
                    S[j]='#';
                }
                else if(S[j]=='-'){
                    l+=5;
                    S[j]='#';
                }
                else if(S[j]=='='){
                    l+=10;
                    S[j]='#';
                }
            }
            //cout<<S<<endll<<l<<endll<<solve<<endll;
            for(int j=i+1; j<S.size(); j++){
                if(S[j]=='#' || S[j]=='*' || S[j]=='+'){
                    j=S.size();
                }
                else if(S[j]=='.'){
                    r++;
                    S[j]='#';
                }
                else if(S[j]==':'){
                    r+=2;
                    S[j]='#';
                }
                else if(S[j]=='-'){
                    r+=5;
                    S[j]='#';
                }
                else if(S[j]=='='){
                    r+=10;
                    S[j]='#';
                }
            }
            //cout<<S<<endll<<r<<endll<<solve<<endll;
            if(l==0)solve*=r;
            else solve+=l*r;
        }
    }
    for(int i=0; i<S.size(); i++){
        if(S[i]=='.'){
            solve++;
        }
        else if(S[i]==':'){
            solve+=2;
        }
        else if(S[i]=='-'){
            solve+=5;
        }
        else if(S[i]=='='){
            solve+=10;
        }
    }
    cout<<solve<<endll;

    return 0;
}
