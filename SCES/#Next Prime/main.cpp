#include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    using u64=uint64_t;
    using u128=__uint128_t;

int main(){

    ll A;
    cin>>A;
    vector<int>V={2,3,5,7,11,13,17,19,23,29,31,37};
    while(A--){
        ll B;
        cin>>B;
        bool prime=false;
        if(B==1){
            prime=true;B++;
        }
        ll solve=B+1;
        while(prime==false){
            if(solve%2==1){
                bool key=false;
                for(int i=0; i<12; i++){
                    if(solve==V[i]){
                        i=12;
                    }
                    else if(solve%V[i]==0){
                        i=12;
                        key=true;
                    }
                }
                if(key==false){
                    prime=true;
                }
            }
            solve++;
        }
        cout<<solve-1<<endll;
    }


    return 0;
}
