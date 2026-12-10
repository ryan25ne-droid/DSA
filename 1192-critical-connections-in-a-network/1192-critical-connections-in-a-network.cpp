class Tarzan{
    int n;
    int timer;
    vector<vector<int>> adj;
    vector<int> tin;
    vector<int> lowest;

public:
    vector<vector<int>> bridges;
    Tarzan(int n, vector<vector<int>>& adj): n(n), adj(adj){
        timer= 1;
        tin.assign(n, -1);
        lowest.assign(n, -1);
    }

    bool visited(int i){
        return tin[i]!= -1;
    }

    void dfs(int parent, int u){
        tin[u]= lowest[u]= timer;
        timer++;

        for(auto& v: adj[u]){
            if(v== parent){
                continue;
            }
            else if(tin[v]== -1){  //haven't traversed v yet
                dfs(u, v);
                lowest[u]= min(lowest[u], lowest[v]);

                if(lowest[v]> tin[u]){
                    bridges.push_back({u, v});
                }
            }
            else{
                lowest[u]= min(lowest[u], lowest[v]);
            }
        }
    }
};

class Solution {
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections){
        vector<vector<int>> adj(n);
        for(int i= 0; i< connections.size(); i++){
            int u= connections[i][0];
            int v= connections[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        Tarzan tz(n, adj);
        
        for(int i= 0; i< n; i++){
            if(!tz.visited(i)){
                tz.dfs(-1, i);
            }
        }
        return tz.bridges;        
    }
};