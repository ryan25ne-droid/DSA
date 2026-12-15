class Solution {
public:
    int dir[2][2]= {{1, 0}, {0, 1}};   //right and down

    pair<int, int> helper(vector<vector<int>>& land, vector<vector<bool>> &vis, int i, int j, int m, int n){
        // if(land[i][j]== 0){
        //     return {-1, -1};
        // }
// not needed if we call the function after checking whether the cell is 1 or not

        vis[i][j]= true;

        int row= i;
        int col= j;

        for(auto& d: dir){
            int nrow= i+ d[0];
            int ncol= j+ d[1];

            if(nrow< m && ncol< n && land[nrow][ncol]== 1 && !vis[nrow][ncol]){
                auto [r2, c2]= helper(land, vis, nrow, ncol, m, n);
                row= max(row, r2);
                col= max(col, c2);                
            }
        }

        return {row, col};
    }
    
    vector<vector<int>> findFarmland(vector<vector<int>>& land){
        int m= land.size();
        int n= land[0].size();
        vector<vector<int>> ans;
        vector<vector<bool>> vis(m, vector<bool>(n, false));

        for(int i= 0; i< m; i++){
            for(int j= 0; j< n; j++){
                if(land[i][j]== 1 && !vis[i][j]){
                    auto [r2, c2]= helper(land, vis, i, j, m, n);
                    ans.push_back({i, j, r2, c2});
                }
            }
        }

        return ans;        
    }
};