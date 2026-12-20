#define ll long long
class Solution {
public:
const int MOD= 1e9+ 7;
    int sumSubarrayMins(vector<int>& nums){
        int n= nums.size();
        vector<int> nse(n, n);
        vector<int> pse(n, -1);
        stack<int> st;
        int ans= 0;

        for(int i= 0; i< n; i++){
            while(!st.empty() && nums[i]< nums[st.top()]){
                nse[st.top()]= i;
                st.pop();
            }            
            st.push(i);
        }
        st= stack<int>();

        for(int i= 0; i< n; i++){
            while(!st.empty() && nums[i]< nums[st.top()]){
                st.pop();
            }
            if(!st.empty()){
                pse[i]= st.top();
            }
            st.push(i);
        }

        for(int i= 0; i< n; i++){
            ll curr= (1ll* (nums[i]% MOD)* ((i- pse[i])% MOD)* ((nse[i]- i)% MOD))% MOD;
            ans= ((ans% MOD)+ (curr% MOD))% MOD;
        }

        return ans;        
    }
};