class Solution {
public:
    int helper(int posn, int mask, int n, vector<int> &dp){
        if(posn> n){
            return 1;
        }

        if(dp[mask]!= -1){
            return dp[mask];
        }

        int ans= 0;
        for(int i= 1; i<= n; i++){
            if((mask & (1<< i))!= 1<< i){
                if(posn% i== 0 || i% posn== 0){
                    ans+= helper(posn+ 1, mask | (1<< i), n, dp);                    
                }
            }
        }

        return dp[mask]= ans;
    }

    int countArrangement(int n){
        int mask= 0;
        vector<int> dp(1<< (n+ 1), -1);
        return helper(1, mask, n, dp);                
    }
};

// n<= 15 is a good hint of brute force. And come to think of it, there isn't any other way except checking for every permutation whether it is valid.

// for brute force and small n, use bitmask DP.