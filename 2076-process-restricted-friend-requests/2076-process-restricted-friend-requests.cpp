class DSU{
    int n;
    vector<int> parent;
    vector<int> rank;
    
public:
    DSU(int n){
        this-> n= n;
        parent.resize(n);
        rank.resize(n, 1);

        for(int i= 0; i< n; i++){
            parent[i]= i;
        }
    }

    int findPar(int u){
        if(parent[u]== u){
            return u;
        }
        return parent[u]= findPar(parent[u]);
    }

    void Union(int u, int v){
        int par_u= findPar(u);
        int par_v= findPar(v);

        if(par_u== par_v){
            return;
        }

        if(rank[par_u]> rank[par_v]){
            parent[par_v]= par_u;
        }     
        else if(rank[par_u]< rank[par_v]){
            parent[par_u]= par_v;
        }
        else{  // both ranks equal
            parent[par_v]= par_u;
            rank[par_u]++;
        }    
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        int m= requests.size();
        vector<bool> result(m, false);

        DSU dsu(n);

        for(int i= 0; i< m; i++){
            int u= requests[i][0];
            int v= requests[i][1];

            int par_u= dsu.findPar(u);
            int par_v= dsu.findPar(v);

            bool illegal= false;

            for(int j= 0; j< restrictions.size(); j++){
                int a= restrictions[j][0];
                int b= restrictions[j][1];

                int par_a= dsu.findPar(a);
                int par_b= dsu.findPar(b);

//The merge is illegal if ((u & a share same component)&& (v and b share same comp)) || ((u & b share same comp) && (v and a share same comp))

                if((par_u== par_a && par_v== par_b) || (par_v== par_a && par_u== par_b)){
                    illegal= true;
                    break;
                }  
            }

            if(!illegal){
                result[i]= true;
                dsu.Union(u, v);
            }
        }

        return result;
    }
};