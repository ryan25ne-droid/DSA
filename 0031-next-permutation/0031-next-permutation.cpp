class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n= nums.size();
        int ptr= n- 1;

        while(ptr> 0 && nums[ptr]<= nums[ptr- 1]){
            ptr--;
        }

        if(ptr!= 0){
            int ele= nums[ptr- 1];
            int minIdx= 0;
            int minEle= INT_MAX;
            for(int i= ptr; i< n; i++){
                if(nums[i]> nums[ptr- 1]){
                    if(nums[i]< minEle){
                        minEle= nums[i];
                        minIdx= i;
                    }
                }
            }
            nums[ptr- 1]= nums[minIdx];
            nums[minIdx]= ele;
            sort(nums.begin()+ ptr, nums.end());
        }

        else{
            sort(nums.begin(), nums.end());
        }        
    }
};