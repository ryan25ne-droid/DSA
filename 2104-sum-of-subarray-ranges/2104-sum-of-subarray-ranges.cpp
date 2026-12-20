# define ll long long
class Solution {
public:
    ll subArrayRanges(vector<int>& nums){
        int n= nums.size();
        ll ans= 0;
        stack<int> st;
        vector<int> nse(n, n);
        vector<int> nge(n, n);
        vector<int> pse(n, -1);
        vector<int> pge(n, -1);

        for(int i= 0; i< n; i++){
            while(!st.empty() && nums[i]< nums[st.top()]){
                nse[st.top()]= i;
                st.pop();
            }
            st.push(i);
        }
        st= stack<int>();

        for(int i= 0; i< n; i++){
            while(!st.empty() && nums[i]> nums[st.top()]){
                nge[st.top()]= i;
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
        st= stack<int>();

        for(int i= 0; i< n; i++){
            while(!st.empty() && nums[i]> nums[st.top()]){
                st.pop();
            }
            if(!st.empty()){
                pge[i]= st.top();
            }
            st.push(i);
        }

        for(int i= 0; i< n; i++){
            ll maxTime= 1ll*(i- pge[i])* (nge[i]- i)* nums[i];
            ll minTime= 1ll* (i- pse[i])* (nse[i]- i)* nums[i];
            ans= ans+ maxTime- minTime;
        }        

        return ans;        
    }
};

// 2 loops is brute force. Use stack (because we only need to know when does the max/min change. bich wale arrays ke liye toh difference bhi same hi rehta hai)

// instead of sum(maxval- minval) for each subarray we do sum(maxval)- sum(minval)
// now say Ti is no of subarrays where nums[i] is the min subarray. then sum(minval)= sum(Ti* numns[i]). Similarly do for maxval.
// So now we have to find Ti. To find no of subarr where nums[i] is min, wwe need no of consecutive elements on the left of nums[i] and right of nums[i]. suppose we get the index left and right upto where nums[i] is smallest. Then our positions where nums[i] is min extends from i- left to right- i. No of valid subarr= (i- left)* (right- i). Either this can be done using stack where we make 4 arrays nse, nge, pse, pge, or we can do this in one go as I have done here. In the 4 arrays case
// maxTime= (i- pge+ 1)* (nge- 1- i)
// minTime= (i- pse+ 1)* (nse- 1- i)

// add all maxTime and subtract all minTime from ans
