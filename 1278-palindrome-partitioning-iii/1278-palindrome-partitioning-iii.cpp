class Solution {
public:
    const int INF= INT_MAX/2;
    int helper(int i, int j, int k, int n, string &s, vector<vector<bool>> &pal, vector<vector<vector<int>>> &dp){
        if(i== n){
            if(k== 0){
                return 0;
            }
            return INF;
        }
        if(k== 0){
            return INF;
        }
        if(j== n){
            return INF;
        }

        if(dp[i][j][k]!= -1){
            return dp[i][j][k];
        }

// at every idx we continue. either the substr is a palindrone or not
        // split
        int ans1= helper(j+ 1, j+ 1, k- 1, n, s, pal, dp);
        if(!pal[i][j]){
// whole string has to be changed to a palindrome
            int mxPal= 0;
            int l= i; 
            int r= j;
            while(l<= r){
                mxPal+= (s[l]!= s[r]);
                l++;
                r--;
            }
            ans1+= mxPal;
        }

        int ans2= helper(i, j+ 1, k, n, s, pal, dp);

        return dp[i][j][k]= min(ans1, ans2);        
    }

    int palindromePartition(string s, int k){
        int n= s.size();
        vector<vector<bool>> pal(n, vector<bool>(n, false));

        for(int i= 0; i< n; i++){
            pal[i][i]= true;
        }

        for(int i= 0; i< n-1; i++){
            pal[i][i+ 1]= (s[i]== s[i+ 1]);
        }

        for(int i= 0; i< n; i++){
            int l= i- 1;
            int r= i+ 1;
            while(l>= 0 && r< n){
                pal[l][r]= (s[l]== s[r]) && pal[l+ 1][r- 1];
                l--;
                r++;
            }

            l= i- 1;
            r= i+ 2;

            while(l>= 0 && r< n){
                pal[l][r]= (s[l]== s[r]) && pal[l+ 1][r- 1];
                l--;
                r++;
            }
        }

        vector<vector<vector<int>>> dp(n, vector<vector<int>>(n, vector<int>(k+ 1, -1)));
// expand around the centre
        
        return helper(0, 0, k, n, s, pal, dp);                
    }
};