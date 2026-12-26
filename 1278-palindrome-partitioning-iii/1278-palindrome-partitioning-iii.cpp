class Solution {
public:
    const int INF= INT_MAX/2;
    int helper(int i, int k, int n, string &s, vector<vector<int>> &pal, vector<vector<int>> &dp){
        if(i== n){
            if(k== 0){
                return 0;
            }
            return INF;
        }
        if(k== 0){
            return INF;
        }

        if(dp[i][k]!= -1){
            return dp[i][k];
        }

        int ans= INF;

        for(int j= i; j< n; j++){
            ans= min(ans, pal[i][j]+ helper(j+ 1, k- 1, n, s, pal, dp));
        }


        return dp[i][k]= ans;        
    }

    int palindromePartition(string s, int k){
        int n= s.size();
        vector<vector<int>> pal(n, vector<int>(n, 0));

        for(int i= 0; i< n; i++){
            int l= i- 1;
            int r= i+ 1;
            while(l>= 0 && r< n){
                pal[l][r]= (s[l]!= s[r])+ pal[l+ 1][r- 1];
                l--;
                r++;
            }

            l= i;
            r= i+ 1;

            while(l>= 0 && r< n){
                pal[l][r]= (s[l]!= s[r]) + pal[l+ 1][r- 1];
                l--;
                r++;
            }
        }

        vector<vector<int>> dp(n, vector<int>(k+ 1, -1));
// expand around the centre
        
        return helper(0, k, n, s, pal, dp);                
    }
};