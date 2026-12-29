// very similar to Q 1494 (parallel courses II)

class Solution {
public:
    bool can_select(int mask, int i, vector<int> &dep){
        if((mask & (1<< i))== (1<< i)){
            return false;    //already picked
        }

        if((mask & dep[i])!= dep[i]){
            return false;   // all parents not selected
        }

        return true;
    }

    int helper(int posn, int mask, int n, vector<int> &dep, vector<int>& score, vector<int> &dp){
        if(dp[mask]!= -1){
            return dp[mask];
        }

        int ans= 0;
        for(int i= 0; i< n; i++){
            if(can_select(mask, i, dep)){
                ans= max(ans, score[i]* posn+ helper(posn+ 1, mask | (1<< i), n, dep, score, dp));
            }
        }

        return dp[mask]= ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score){
        vector<int> dep(n);

        for(int i= 0; i< edges.size(); i++){
            int u= edges[i][0];
            int v= edges[i][1];
            dep[v] |= (1<< u);
        }

        int mask= 0;  
        vector<int> dp(1<< n, -1);  
        return helper(1, mask, n, dep, score, dp);    
    }
};

// A brute-force approach would be to generate all valid topological orderings, calculate the profit for each, and return the maximum. However, there can be up to n! orderings, making this infeasible

// optimisations possible for passing the last test case- 
// 1) instead of storing dependencies in vector<vector<int>> dep, where for a node i, we store a vector dep[i], use vector<int> dep, where for each node i, we have a single no dep[i] (in the form of bitmask). this reduces the loop needed in can_select to a single check.
// 2) instead of creating the vector canTake inside helper, directly call the recursive call for every no satisfying the can_select