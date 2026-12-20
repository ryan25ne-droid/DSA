class Solution {
public:
    int trap(vector<int>& height){
        int n= height.size();
        stack<int> st;
        int ans= 0;

        for(int i= 0; i< n; i++){
            int ele= height[i];
            while(!st.empty()&& height[st.top()]< ele){
                int bottom= st.top();
                st.pop();

                if(st.empty()){
                    break;
                }

                int left= st.top();
                int width= i- left- 1;

                int h= min(height[left], height[i])- height[bottom];

                ans+= width* h;
            }

            st.push(i);
        }

        return ans;    
    }
};

// idea is to find a nge for every i where height[nge]>= height[i]. then let h= min(height[i], height[nge]). FInd summ(h- height[j]) where j goes from i+ 1 to nge- 1. Then jump to the nge and repeat

// Problem, what if we reach the highest bar? What do we do then? Cavities can be formed afterwards, but we don't know which element to jump to. Maybe check if nse[i]= n which means highest bar and if so,, jump to i+ 1 then continue.