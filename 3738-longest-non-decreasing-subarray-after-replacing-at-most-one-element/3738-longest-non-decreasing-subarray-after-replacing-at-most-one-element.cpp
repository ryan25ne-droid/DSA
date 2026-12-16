class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n= nums.size();
        vector<int> left(n, 1);    // left[i]-> length of increasing subarray ending at i
        vector<int> right(n, 1);   //starting at i

        for(int i= 1; i< n; i++){
            if(nums[i- 1]<= nums[i]){
                left[i]= 1+ left[i- 1];
            }
        }

        for(int i= n- 2; i>= 0; i--){
            if(nums[i]<= nums[i+ 1]){
                right[i]= 1+ right[i+ 1];
            }
        } 

        int ans= *max_element(left.begin(), left.end());  //learnt new function

        for(int i= 0; i< n; i++){
            if(i> 0){   // Extend from left
                ans= max(ans, left[i-1]+ 1);
            }

            if(i< n-1){   // Extend from right
                ans= max(ans, 1+ right[i+1]);
            }

            if(i> 0 && i< n-1 && nums[i-1] <= nums[i+1]){  // Merge left and right
                ans= max(ans, left[i-1]+ 1+ right[i+1]);
            }
        }

        return ans;     
    }
};

//things to learn- I have to think more about creating 2 arrays instead of hesitating. This same pattern appeared in recent leetcode contests

// also why is merging condition nums[i-1]<= nums[i+ 1]. think. if we replace nums[i] with any no, we wanna replace it with a no which maximises our chances of extending the sequence to the right while ensuring that it extends the left. For extending the left, no>= nums[i-1]. for extending right, our chances are max when no is smallest possible. hence no= nusm[i-1]. and we then compare if(no<= nums[i+ 1])