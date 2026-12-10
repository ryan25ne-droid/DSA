class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations){
        unordered_map<int, int> mpp1;  //store idx-> element
        unordered_map<int, int> mpp2;  //store element-> idx

        for(int i= 0; i< nums.size(); i++){
            mpp1[i]= nums[i];
            mpp2[nums[i]]= i;
        }

        for(int i= 0; i< operations.size(); i++){
            int u= operations[i][0];
            int v= operations[i][1];

            int idx= mpp2[u];
            mpp1[idx]= v;
            mpp2.erase(u);
            mpp2[v]= idx;
        }

        for(auto& p: mpp1){
            nums[p.first]= p.second;
        }

        return nums;         
    }
};