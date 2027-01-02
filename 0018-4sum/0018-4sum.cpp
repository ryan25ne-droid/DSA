# define ll long long
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n= nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;

        for(int i= 0; i<= n- 4; i++){
            if(i> 0 && nums[i]== nums[i- 1]){
                continue;
            }

            for(int j= i+ 1; j<= n- 3; j++){
                if(j> i+ 1 && nums[j]== nums[j- 1]){
                    continue;
                }

                ll remaining= (ll)target -((ll)nums[i]+ (ll)nums[j]);
                int s= j+ 1;
                int e= n- 1;

                while(s< e){
                    ll currSum= (ll)nums[s]+ (ll)nums[e];

                    if(currSum== remaining){
                        ans.push_back({nums[i], nums[j], nums[s], nums[e]});
                        s++;
                        e--;

                        while(s< e && nums[s]== nums[s- 1]){
                            s++;
                        }
                        while(s< e && nums[e]== nums[e+ 1]){
                            e--;
                        }
                    }
                    else if(currSum< remaining){
                        s++;
                    }
                    else{
                        e--;
                    }
                }
            }
        }

        return ans;        
    }
};