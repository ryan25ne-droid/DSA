class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n= nums.size();
        int cntZero= 0;
        int cntOne= 0;
        int cntTwo= 0;

        for(int i= 0; i< n; i++){
            if(nums[i]== 0){
                cntZero++;
            }
            else if(nums[i]== 1){
                cntOne++;
            }
            else{
                cntTwo++;
            }
        }

        int ptr= 0;

        while(cntZero> 0){
            nums[ptr]= 0;
            ptr++;
            cntZero--;
        } 

        while(cntOne> 0){
            nums[ptr]= 1;
            ptr++;
            cntOne--;
        }

        while(cntTwo> 0){
            nums[ptr]= 2;
            ptr++;
            cntTwo--;
        }
    }
};