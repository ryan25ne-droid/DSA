// Prerequisite Q 3738
class Solution {
public:
    int longestArithmetic(vector<int>& nums){
        int n= nums.size();
        vector<int> left(n, 1);
        vector<int> right(n, 1);

        for(int i= 1; i< n; i++){
            int diff= nums[i]- nums[i- 1];
            int prevdif= (i> 1)? nums[i- 1]- nums[i- 2]: diff;

            if(diff== prevdif){
                left[i]= 1+ left[i- 1];
            }
            else{
                left[i]= 2;
            }
        }

        for(int i= n- 2; i>= 0; i--){
            int diff= nums[i+ 1]- nums[i];
            int nextdif= (i< n- 2)? nums[i+ 2]- nums[i+ 1]: diff;

            if(diff== nextdif){
                right[i]= 1+ right[i+ 1];
            }
            else{
                right[i]= 2;
            }
        }   

        int ans= *max_element(left.begin(), left.end());  

        for(int i= 0; i< n; i++){
            // replace i and extend to left
            if(i> 0){
                ans= max(ans, left[i- 1]+ 1);
            }
            if(i< n- 1){
                ans= max(ans, right[i+ 1]+ 1);
            }
            if(i> 0 && i< n- 1){
// merging logic 💀

                int merge= 1+ left[i- 1]+ right[i+ 1];
                int gap= nums[i+ 1]- nums[i- 1];

                if(i> 1 && i< n- 2){  //both parts have length>= 2
                    int d1= nums[i- 1]- nums[i- 2];
                    int d2= nums[i+ 2]- nums[i+ 1];
                    if(d1== d2 && gap== 2* d1){
                        ans= max(ans, merge);
                    }
// partial merging. yeh dimag mai nhi aya tha. It's possible that after modifying nums[i], we can make nums[i+ 1] a part of the left subarray but can't extend the sequence further. or similarly include nums[i- 1] as a part of right subarray but can't extend the sequence to the left of nums[i- 1]

                    if(gap== 2*d1){
                        ans= max(ans, left[i-1]+ 2); //include nums[i] and nums[i+ 1]
                    }

                    if(gap== 2*d2){
                        ans= max(ans, right[i+1]+ 2); //include nums[i] and nums[i- 1]
                    }
                }

                else if(i> 1){  //left part has len>= 2. 

                    int d1= nums[i- 1]- nums[i- 2];
                    if(gap== 2* d1){
                        ans= max(ans, merge);
                    }                 
                }
                
                else if(i< n- 2){  //right part len>= 2
                    int d2= nums[i+ 2]- nums[i+ 1];
                    if(gap== 2* d2){
                        ans= max(ans, merge);
                    }
                }

                else{  //both part have len 1
                    if(gap% 2== 0){
                        ans= max(ans, 3);
                    }
                }
            }
        }   

        return ans;
    }
};

// partial merging case differs from full merging case only when length of both parts is >= 2. otherwise for the part whose length is 1, partial merging is same as full merging