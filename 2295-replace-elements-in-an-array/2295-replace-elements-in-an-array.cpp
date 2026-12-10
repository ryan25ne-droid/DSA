class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations){
        unordered_map<int, int> mpp;   // this is value-> idx

        for(int i= 0; i< nums.size(); i++){
            mpp[nums[i]]= i;
        }

        for(int i= 0; i< operations.size(); i++){
            int u= operations[i][0];
            int v= operations[i][1];

            int idx= mpp[u];
            nums[idx]= v;
            mpp.erase(u);
            mpp[v]= idx;
        }

        return nums;        
    }
};