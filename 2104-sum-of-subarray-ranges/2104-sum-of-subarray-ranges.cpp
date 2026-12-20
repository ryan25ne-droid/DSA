# define ll long long
class Solution {
public:
    ll subArrayRanges(vector<int>& nums){
        int n= nums.size();
        ll ans= 0;

        for(int i= 0; i< n; i++){
            int mx= INT_MIN;
            int mn= INT_MAX;
            for(int j= i; j< n; j++){
                mx= max(mx, nums[j]);
                mn= min(mn, nums[j]);
                ans+= (ll)(mx- mn);
            }
        }

        return ans;        
    }
};