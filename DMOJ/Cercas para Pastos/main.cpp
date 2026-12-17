#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N,solve=100000000,l=0,r=100000000;
    cin>>N;
    vector<ll>P(N);
    for(int i=0; i<N; i++)cin>>P[i];
    for(int i=0; i<N; i++){
        ll sum=0,value=10000000000;
        //cout<<">>>>>>>>>>>>>>>>>>>>>>>"<<endll;
        for(int j=i; j<N; j++){
            sum+=P[j];
           // cout<<sum<<endll;
            if(sum<0){
                value=sum*-1;
                if(value<solve){
                    solve=value;
                    l=i;
                    r=j;
                }
                else if(solve==value && j-i>r-l){
                    l=i;
                    r=j;
                }
            }
            else{
                if(sum<solve){
                    solve=sum;
                    l=i;
                    r=j;
                }
                else if(sum==solve && j-i>r-l){
                    l=i;
                    r=j;
                }
            }
        }
    }
    cout<<l+1<<" "<<r+1<<" "<<solve<<endll;

    return 0;
}
