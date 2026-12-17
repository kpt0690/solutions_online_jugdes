  #include<bits/stdc++.h>
#define endll '\n'
#define ll long long

using namespace std;

    struct Neigh{
        int node,peso;
        Neigh(int _node=0, int _peso=INT_MAX): node(_node), peso(_peso){}
    };

    struct Node{
        int dis;
        vector<Neigh>Ad;
        Node(int _dis=0): dis(_dis){};
    };

    vector<Node>Graph(INT_MAX);

    struct com{
        int node,peso;
        bool operator <(const com&x) const{
            if(peso!=x.peso){
                return(peso>x.peso)
            }
            return(node>a.node)
        }
    };

    inline void Dijktra(int i){
        priority_queue<com>;

    }

int main(){






    return 0;
}
