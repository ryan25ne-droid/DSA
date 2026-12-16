class Solution {
public:
    bool helper(vector<int>& nums, int sum, int i, int target, vector<vector<char>>& dp){
        if(sum== target){
            return true;
        }

        if(sum> target){
            return false;  //this is only possible because in problem its given that each element >= 1
        }

        if(i>= nums.size()){
            return false;
        }

        if(dp[i][sum]!= -1){
            return dp[i][sum];
        }

        bool ans1= helper(nums, sum+ nums[i], i+ 1, target, dp);   // we can take or not take
        bool ans2= helper(nums, sum, i+ 1, target, dp);

        return dp[i][sum]= ans1 || ans2;
    }

    bool canPartition(vector<int>& nums) {
        int n= nums.size();
        int sum= 0;

        for(int i= 0; i< n; i++){
            sum+= nums[i];
        }

        if(sum% 2!= 0){
            return false;
        }
        sum= sum/ 2;
        vector<vector<char>> dp(n, vector<char>(sum+ 1, -1));

        return helper(nums, 0, 0, sum, dp);     //if one set has a sum of sum, then the other half will also have the same sum. which means we can divide          
    }
};