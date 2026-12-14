class Solution {
public:
    vector<vector<int>> paths;
    void dfs(vector<vector<int>>& graph, vector<int> &curr, int u, int dest){
        curr.push_back(u);

        if(u== dest){
            paths.push_back(curr);
        }

        else{
            for(int v: graph[u]){
                dfs(graph, curr, v, dest);
            }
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