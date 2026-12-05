
#define ll long long
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, ll k){
        int n= nums.size();
        sort(nums.begin(), nums.end());
        ll prefix= 0;
        for(int i= 0; i< n; i++){
            prefix+= nums[i]; 
            if(prefix== k){
                if(i== n-1){
                    return {};
                }

                if(nums[i]!= nums[n-1]){
                    swap(nums[i], nums[n-1]);
                    return nums;
                }

                if(nums[0]!= nums[n-1]){
                    swap(nums[0], nums[n- 1]);
                    return nums;
                }

                // int l= i;

                // while(l>= 0 && nums[l]== nums[n- 1]){
                //     l--;
                // }
                // if(l>= 0){
                //     swap(nums[l], nums[r]);
                //     return nums;
                // }
                
                return {};
            }
        }

        return nums;                
    }
};