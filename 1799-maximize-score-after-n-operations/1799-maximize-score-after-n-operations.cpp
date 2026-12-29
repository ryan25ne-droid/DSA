// subset generation. same logic as Q 1494

class Solution {
public:
    int helper(vector<int>& nums, int mask, int n, int oper, vector<int> &dp){
        int ans= INT_MIN;

        if(oper== n+ 1){
            return 0;
        }

        if(dp[mask]!= -1){
            return dp[mask];
        }

        for(int i= 0; i< 2* n; i++){
            if((mask & (1<< i))== 1<< i){
                continue;
            }

            for(int j= i+ 1; j< 2* n; j++){
                if((mask & (1<< j))== 1<< j){
                    continue;
                }

                int x= nums[i]; 
                int y= nums[j];

                int newmask= mask | (1<< i);
                newmask= newmask | (1<< j);

                ans= max(ans, oper* gcd(x, y)+ helper(nums, newmask, n, oper+ 1, dp));
            }
        }

        return dp[mask]= ans;
    }

    int maxScore(vector<int>& nums){
        int n= nums.size();
        n= n/2;
        int mask= 0;
        vector<int> dp(1<< 2* n, -1);
        return helper(nums, mask, n, 1, dp);        
    }
};

// we don't need to create oper as a separate dp state because the no of set bits of mask determine oper.