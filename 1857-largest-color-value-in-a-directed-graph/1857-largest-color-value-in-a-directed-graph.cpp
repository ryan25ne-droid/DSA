class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges){
        int n= colors.size();
        vector<vector<int>> adj(n);
        vector<int> indegree(n);

        for(int i= 0; i< edges.size(); i++){
            int u= edges[i][0];
            int v= edges[i][1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        vector<vector<int>> dp(n, vector<int>(26, 0));
// dp[u][i] stores the max frequency till uth node of the letter i.

        queue<int> q;
        for(int i= 0; i< n; i++){
            if(indegree[i]== 0){
                q.push(i);
            }
        }

        int processed= 0;
        int maxFreq= 0;

        while(!q.empty()){
            int u= q.front();
            q.pop();
            processed++;

            dp[u][colors[u]- 'a']++;   //yahan pe finally khud ka letter node mai count karte han

            for(int c= 0; c< 26; c++){
                maxFreq= max(maxFreq, dp[u][c]);
            }

            for(int v: adj[u]){
                for(int c= 0; c< 26; c++){
                    dp[v][c]= max(dp[v][c], dp[u][c]);  //max of all incoming edges
                }

                indegree[v]--;
                if(indegree[v]== 0){
                    q.push(v);
                }
            }
        }

        if(processed!= n){  //if all nodes not processed, a cycle exists
            return -1;
        }

        return maxFreq;        
    }
};