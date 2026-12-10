class Solution {
public:
    int minInsertions(string s){
        int n= s.size();
// yaar ye toh gpt ne apne aap hi bta diya tha. If you do try it again, think do you remember the hint?
        
        vector<vector<int>> dp(n, vector<int>(n, 0));  ///store length of LPS
        for(int i= 0; i< n; i++){
            dp[i][i]= 1;
        }

        for(int len= 2; len<= n; len++){
            for(int i= 0; i< n; i++){
                int j= i+ len- 1;

                if(j>= n){
                    break;
                }
                if(s[i]== s[j]){
                    dp[i][j]= 2+ dp[i+1][j-1];
                }
                else{
                    dp[i][j]= max(dp[i+1][j], dp[i][j-1]);
                }
            }
        }

        return n- dp[0][n-1];
        
    }
};