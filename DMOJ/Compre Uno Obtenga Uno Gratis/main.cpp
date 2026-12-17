#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

int main(){

    ll N,M;
    cin>>N>>M;
    vector<ll>FB(N,0),FM(M,0);
    for(int i=0; i<N; i++)cin>>FB[i];
    for(int i=0; i<M; i++)cin>>FM[i];

    sort(FB.rbegin(),FB.rend());
    sort(FM.rbegin(),FM.rend());

    ll solve=FB.size();
    for(int i=0,j=0; i<FB.size() && j<FM.size();){
        if(FB[i]>FM[j]){
            i++;j++;solve++;
        }
        else j++;
    }

    cout<<solve<<endll;

    return 0;
}
