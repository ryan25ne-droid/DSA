class Solution {
public:
    int helper(vector<int>& nums1, vector<int>& nums2, int n, int mask, int posn, vector<int> &dp){
        if(posn== n){
            return 0;
        }

        if(dp[mask]!= -1){
            return dp[mask];
        }

        int sum= INT_MAX;
        for(int i= 0; i< n; i++){
            if((mask & (1<< i))!= 1<< i){
                sum= min(sum, (nums1[posn]^ nums2[i])+ helper(nums1, nums2, n, mask | 1<< i, posn+ 1, dp));
            }
        }           

        return dp[mask]= sum;
    }

    int minimumXORSum(vector<int>& nums1, vector<int>& nums2) {
        int n= nums1.size();
        int mask= 0;
        vector<int> dp(1<< n, -1);
        return helper(nums1, nums2, n, mask, 0, dp);        
    }
};

// n<= 14. bitmask DP