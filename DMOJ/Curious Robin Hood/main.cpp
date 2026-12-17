 #include<bits/stdc++.h>
 #define endl '\n'
 #define int long long
 #define mid (l+r)/2

 using namespace std;

    vector<int>Niz(100010,0),Tree(100010*4,0);

    void build(int idx, int l, int r){
        if(l==r){
            Tree[idx]=Niz[l];return;
        }
        build(idx*2,l,mid);
        build(idx*2+1,mid+1,r);
        Tree[idx]=Tree[idx*2]+Tree[idx*2+1];
    }

    void update(int idx, int l, int r, int i, int v, int k){
        if(l==r){
            if(k&1){
                cout<<Tree[idx]<<endl;Tree[idx]=0;Niz[i]=0;return;
            }
            else{
                Tree[idx]+=v;Niz[l]+=v;return;
            }
        }
        if(i<=mid)update(idx*2,l,mid,i,v,k);
        else update(idx*2+1,mid+1,r,i,v,k);
        Tree[idx]=Tree[idx*2]+Tree[idx*2+1];
        return;
    }

    int query(int idx, int l, int r, int left, int right){
        if(left<=l && r<=right)return Tree[idx];
        int cont=0;
        if(left<=mid)cont+=query(idx*2, l, mid, left, right);
        if(right>mid)cont+=query(idx*2+1,mid+1,r,left,right);
        return cont;
    }

 signed main(){

    int t;cin>>t;
    for(int i=1; i<=t; i++){
        cout<<"Case "<<i<<":"<<endl;
        int n,q;cin>>n>>q;
        for(int j=0; j<n; j++)cin>>Niz[j];
        for(int j=0; j<n*4; j++)Tree[j]=0;
        build(1,0,n-1);
        while(q--){
            int k;cin>>k;
            if(k==3){
                int j,v;cin>>j>>v;
                cout<<query(1,0,n-1,j,v)<<endl;
            }
            else if(k==2){
                int j,v;cin>>j>>v;
                update(1,0,n-1,j,v,2);
            }
            else{
                int j;cin>>j;update(1,0,n-1,j,0,1);
            }
        }
    }



    return 0;
 }
