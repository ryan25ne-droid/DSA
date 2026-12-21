class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m= grid.size();
        int n= grid[0].size();

        vector<int> prev(n, 0);
        vector<int> curr(n, 0);
        int ans= 0;
        
/// inverted pyramids

        for(int i= 1; i< m; i++){
            for(int j= 1; j< n- 1; j++){
                if(grid[i][j] && grid[i-1][j] && grid[i-1][j-1] && grid[i-1][j+1]){
                    curr[j]= 1+ min({prev[j], prev[j-1], prev[j+1]});
                    ans+= curr[j];
                }
                else{
                    curr[j]= 0;
                }
            }
            prev= curr;
        }

        fill(curr.begin(), curr.end(), 0);
        fill(prev.begin(), prev.end(), 0);

// Count regular pyramids
        for(int i= m-2; i>= 0; i--){
            for(int j= 1; j< n-1; j++){
                if(grid[i][j] && grid[i+1][j] && grid[i+1][j-1] && grid[i+1][j+1]){
                    curr[j]= 1+ min({prev[j], prev[j-1], prev[j+1]});
                    ans+= curr[j];
                }
                else{
                    curr[j]= 0;
                }
            }
            prev= curr;
        }
        
        return ans;        
    }
};