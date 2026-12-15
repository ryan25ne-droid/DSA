class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time){
        vector<int> indegree(n+ 1);
// for a node v, there can be multiple u such that u is a prerequisite of v or u comes before v (u-> v). we have to go over all the u's and choose the maximum ending time of them all.
        vector<vector<int>> adj(n+ 1);
        for(auto& r: relations){
            int u= r[0];
            int v= r[1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        queue<int> q;
        vector<int> dp(n+ 1, 0);  //dp[i] stores the end time of i th course

        for(int i= 1; i<= n; i++){
            if(indegree[i]== 0){
                q.push(i);
                dp[i]= time[i- 1];
            }
        }

        while(!q.empty()){
            int u= q.front();
            q.pop();

            for(int v: adj[u]){
                dp[v]= max(dp[v], time[v- 1]+ dp[u]);
                indegree[v]--;

                if(indegree[v]== 0){
                    q.push(v);
                }
            }
        }
        
        int maxTime= 0;

        for(int i= 1; i<= n; i++){
            maxTime= max(maxTime, dp[i]);
        }

        return maxTime;        
    }
};