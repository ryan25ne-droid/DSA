class Solution {
public:
    vector<vector<int>> paths;
    void dfs(vector<vector<int>>& graph, vector<int> &curr, int u, int dest){
        if(u== dest){
            curr.push_back(u);
            paths.push_back(curr);
            curr.pop_back();
            return;
        }

        curr.push_back(u);
        for(auto& v: graph[u]){
            dfs(graph, curr, v, dest);
        }
        curr.pop_back();
        return;
                
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph){
        int n= graph.size();

        vector<int> curr;
        dfs(graph, curr, 0, n- 1);
        return paths;        
    }
};