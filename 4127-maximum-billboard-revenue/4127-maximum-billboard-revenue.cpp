# define ll long long
class Solution {
public:
    ll maxRevenue(vector<int>& pos, vector<int>& rev, int gap, int boost){
        int n= pos.size();
        vector<ll> L(n, -1);
        vector<ll> R(n, -1);

        ll ans= 0;

        for(int i= 0; i< n; i++){
            int prev= upper_bound(pos.begin(), pos.end(), pos[i]- gap)- pos.begin()- 1;

            ll take= rev[i]+ ((prev>= 0)? L[prev]: 0);
            ll skip= (i> 0)? L[i- 1]: 0;
            L[i]= max(take, skip);
        }

        for(int i= n- 1; i>= 0; i--){
            int next= lower_bound(pos.begin(), pos.end(), pos[i]+ gap)- pos.begin();

            ll take= rev[i]+ ((next< n)? R[next]: 0);
            ll skip= (i< n- 1)? R[i+ 1]: 0;
            R[i]= max(take, skip);
        }

        for(int i= 0; i< n; i++){
            int prev= upper_bound(pos.begin(), pos.end(), pos[i]- 2* gap)- pos.begin()- 1;

            int next= lower_bound(pos.begin(), pos.end(), pos[i]+ 2* gap)- pos.begin();

            ll curr = (ll)boost * rev[i]+ ((prev>= 0)? L[prev]: 0)+ ((next< n)? R[next]: 0);

            ans= max(ans, curr);
        }

        ans= max(ans, L[n- 1]);  //max possible without placing the digital billboard

        return ans;       
    }
};