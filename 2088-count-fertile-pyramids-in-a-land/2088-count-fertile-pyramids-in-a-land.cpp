class Solution {
public:
    int dfs(vector<vector<int>>& grid, vector<vector<int>> &dp, int i, int j, int m, int n, int (&dir)[3][2]){
        if(dp[i][j]!= -1){
            return dp[i][j];
        }

        int pyr= INT_MAX;

        for(int idx= 0; idx< 3; idx++){
            int nrow= i+ dir[idx][0];
            int ncol= j+ dir[idx][1];

            if(nrow>= 0 && nrow< m && ncol>= 0 && ncol< n && grid[nrow][ncol]== 1){
                pyr= min(pyr, 1+ dfs(grid, dp, nrow, ncol, m, n, dir));
            }
            else{
                pyr= 0;  //no pyramid possible because child goes out of bounds or 1 doesn't exist
                break;
            }
        }

        return dp[i][j]= pyr;        
    }

    int countPyramids(vector<vector<int>>& grid) {
        int m= grid.size();
        int n= grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        int dir1[3][2]= {{1, 0}, {1, -1}, {1, 1}};
        int dir2[3][2]= {{-1, 0}, {-1, -1}, {-1, 1}};

        int ans= 0;
        
        for(int i= 0; i< m; i++){
            for(int j= 0; j< n; j++){
                if(grid[i][j]== 1){
                    ans+= dfs(grid, dp, i, j, m, n, dir1);
                }
            }
        }

        dp.assign(m, vector<int>(n, -1));
        for(int i= 0; i< m; i++){
            for(int j= 0; j< n; j++){
                if(grid[i][j]== 1){
                    ans+= dfs(grid, dp, i, j, m, n, dir2);
                }
            }
        }
        
        return ans;        
    }
};