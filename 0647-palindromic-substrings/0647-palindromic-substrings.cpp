class Solution {
public:
    int countSubstrings(string s) {
        int n= s.size();

        vector<vector<bool>> dp(n, vector<bool>(n, false));
// dp[i][j] stores whether s(i...j) is a palindrome or not
        
        for(int i= 0; i< n; i++){
            dp[i][i]= true;
        }

        for(int i= 0; i< n-1; i++){
            dp[i][i+ 1]= (s[i]== s[i+ 1]);
        }

        for(int len= 3; len<= n; len++){
            for(int i= 0; i< n; i++){
                int j= i+ len- 1;

                if(j>= n){
                    break;
                }

                if(s[i]== s[j]){
                    dp[i][j]= dp[i+1][j-1];
                }
                else{
                    dp[i][j]= false;
                }
            }
        }

        int ans= 0;

        for(int i= 0; i< n; i++){
            for(int j= i; j< n; j++){
                ans+= dp[i][j];
            }
        }        

        return ans;
    }
};