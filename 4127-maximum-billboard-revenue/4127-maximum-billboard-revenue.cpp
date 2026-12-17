# define ll long long
class Solution {
public:
    ll helper1(int i, vector<ll> &left, vector<int>& pos, vector<int>& rev, int gap){
        if(i< 0){
            return 0;
        }

        if(left[i]!= -1){
            return left[i];
        }

        int prev= upper_bound(pos.begin(), pos.end(), pos[i]- gap)- pos.begin()- 1;  // -1 did so that we can gurantee the new elementt is <= 

        ll take= rev[i]+ helper1(prev, left, pos, rev, gap);
        ll skip= helper1(i- 1, left, pos, rev, gap);

        return left[i]= max(take, skip);
    }

        ll helper2(int i, vector<ll> &right, vector<int>& pos, vector<int>& rev, int gap){
        if(i>= pos.size()){
            return 0;
        }

        if(right[i]!= -1){
            return right[i];
        }

        int next= lower_bound(pos.begin(), pos.end(), pos[i]+ gap)- pos.begin();  // -1 did so that we can gurantee the new elementt is <= 

        ll take= rev[i]+ helper2(next, right, pos, rev, gap);
        ll skip= helper2(i+ 1, right, pos, rev, gap);

        return right[i]= max(take, skip);
    }

    ll maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost){
        int n= positions.size();
        vector<ll> left(n, -1);
        vector<ll> right(n, -1);

        ll ans= 0;

        for(int i= 0; i< n; i++){
            int prev= upper_bound(positions.begin(), positions.end(), positions[i]- 2* gap)- positions.begin()- 1;

            int next= lower_bound(positions.begin(), positions.end(), positions[i]+ 2* gap)- positions.begin();

            ll rev= (ll) boost* revenue[i]+ ((prev>= 0)? helper1(prev, left, positions, revenue, gap): 0) + ((next< n)? helper2(next, right, positions, revenue, gap): 0);

            ans= max(ans, rev);
        }

        ans= max(ans, helper1(n- 1, left, positions, revenue, gap));  //max possible without placing the digital billboard

        return ans;       
    }
};