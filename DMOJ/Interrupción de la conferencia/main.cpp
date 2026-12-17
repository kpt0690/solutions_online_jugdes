#include<bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

signed main(){

    int A,B,C,D,E,solve;
    cin>>A>>B>>C>>D>>E;
    solve=(C*60)-(A*60)-(B-D)-E;
    if(solve%2==1)solve++;
    solve=solve/2;
    solve+=A*60+B;
    cout<<solve/60<<" "<<solve%60;

    return 0;
}
