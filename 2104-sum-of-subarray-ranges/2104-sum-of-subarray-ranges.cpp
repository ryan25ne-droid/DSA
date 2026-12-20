# define ll long long
class Solution {
public:
    ll subArrayRanges(vector<int>& nums){
        int n= nums.size();
        ll ans= 0;
        stack<int> st;

        for(int r= 0; r<= n; r++){
            while(!st.empty() && (r== n || nums[st.top()]>= nums[r])){
                int mid= st.top();
                st.pop();
                int l= st.empty()? -1: st.top();
                ans-= 1ll* nums[mid]* (r- mid)* (mid- l);
            }
            st.push(r);
        }

// Find the sum of all the maximum.
        st.pop();
        for(int r= 0; r<= n; r++){
            while(!st.empty() && (r== n || nums[st.top()]<= nums[r])){
                int mid= st.top();
                st.pop();
                int l= st.empty()? -1: st.top();
                ans+= 1ll* nums[mid]* (r- mid)* (mid- l);
            }
            st.push(r);
        }

        return ans;        
    }
};

// 2 loops se toh koi bhi karle. Use stack (because we only need to know when does the max/min change. bich wale arrays ke liye toh difference bhi same hi rehta hai)

// instead of sum(maxval- minval) for each subarray we do sum(maxval)- sum(minval)
// now say Ti is no of subarrays where nums[i] is the min subarray. then sum(minval)= sum(Ti* numns[i]). Similarly do for maxval.
// So now we have to find Ti. To find no of subarr where nums[i] is min, wwe need no of consecutive elements on the left of nums[i] and right of nums[i]. suppose we get the index left and right upto where nums[i] is smallest. Then our positions where nums[i] is min extends from i- left to right- i. No of valid subarr= (i- left)* (right- i). Either this can be done using stack where we make 4 arrays nse, nge, pse, pge, or we can do this in one go as I have done here. In the 4 arrays case
// minTime= (i- pge+ 1)* (nge- 1- i)
// maxTime= (i- pse+ 1)* (nse- 1- i)

// add all maxTime and minTime and add
