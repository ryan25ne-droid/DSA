class Solution {
public:
    double extremumRatioSum(vector<int>& nums){
        int n= nums.size();
        
        double ans= 0;
        for(int i= 0; i< n; i++){
            int mx= INT_MIN;
            int mn= INT_MAX;
            for(int j= i; j< n; j++){
                mx= max(mx, nums[j]);
                mn= min(mn, nums[j]);

                double nu= (double)mx;
                double d= double(mn);

                double ratio= nu/d;
                ans+= ratio;
            }
        }

        return ans;
    }
};