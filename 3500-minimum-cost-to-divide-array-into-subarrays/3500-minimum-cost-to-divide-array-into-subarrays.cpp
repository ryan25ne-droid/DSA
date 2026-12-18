# define ll long long
class Solution {
    const ll INF= LLONG_MAX/ 4;

public:
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k){
        int n= nums.size();
        vector<ll> N(n+ 1, 0);
        vector<ll> C(n+ 1, 0);

        for(int i= 1; i<= n; i++){
            N[i]= N[i- 1]+ (ll)nums[i- 1];
            C[i]= C[i- 1]+ (ll)cost[i- 1];
        }

        vector<ll> dp(n+ 1, INF);   //dp[i] defines min cost possible to divide (0 to i) elements

        dp[0]= 0;

        for(int i= 1; i<= n; i++){
            for(int j= 1; j<= i; j++){
                ll currCost= N[i]* (C[i]- C[j-1])+ 1LL* k* (C[n]- C[j-1]);
// the second term is the suffix sum from j to n 
                dp[i]= min(dp[i], dp[j-1]+ currCost);
            }
        }

        return dp[n];
    }
};

//earlier I defined dp[i] as min cost needed to divide (0 to i) into subarrays. But we need to know the positon of the subarray in the partition setting as well. So we introduce another state

// still DP gave an error because TC- O(n^ 2). So I used this fact about the position of a subarray. Whenever you create a new partition, just add the corrosponding k* (cost[l]+... cost[r]) for the entire right part
// k(a1+ 2a2+ 3a3)= (a1+ a2+ a3)+ (a2+ a3)+ a3.

// So sum(i* ai) is sum(i from 1 to m)(for every i, j goes from i to j)(aj)
// Instead of multiplying each segment's cost sum by its ordinal number, add its contribution once for every segment that starts before or at it.