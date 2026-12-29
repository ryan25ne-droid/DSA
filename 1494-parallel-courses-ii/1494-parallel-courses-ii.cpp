class Solution {
public:
    int can_select(int mask, int i, vector<int> &dep){
        if((mask & (1<< i))== 1<< i){
            return false;   //already taken
        }

        if((mask & dep[i])!= dep[i]){
            return false;   //one or more parents not taken
        }

        return true;
    }

    int countBits(int x){
        int cnt= 0;
        while(x> 0){
            x= x & (x - 1);   // to remove the rightmost set bit from x
            cnt++;
        }
        return cnt;
    }

    int helper(int n, int mask, int k, vector<int> &dep, vector<int> &dp){
        if(mask== (1<< (n+ 1))- 2){
            return 0;
        }
        if(dp[mask]!= -1){
            return dp[mask];
        }

        int ans= INT_MAX;
        int canTake= 0;
        int courses= 0;

        for(int i= 1; i<= n; i++){
            if(can_select(mask, i, dep)){
                canTake= canTake | (1<< i);
                courses++;
            }
        }

        if(courses<= k){
            return dp[mask]= 1+ helper(n, mask | canTake, k, dep, dp);
        }

// subset generation logic
        for(int sub= canTake; sub> 0; sub= (sub- 1)& canTake){
            if(countBits(sub)== k){
                ans= min(ans, 1+ helper(n, mask | sub, k, dep, dp));
            }
        }

        return dp[mask]= ans;
    }

    int minNumberOfSemesters(int n, vector<vector<int>>& relations, int k){
        vector<int> dep(n+ 1, 0);
        for(int i= 0; i< relations.size(); i++){
            int u= relations[i][0];
            int v= relations[i][1];
            dep[v]= dep[v] | 1<< u;
        }

        int mask= 0;
        vector<int> dp(1<< (n+ 1), -1);

        return helper(n, mask, k, dep, dp);        
    }
};