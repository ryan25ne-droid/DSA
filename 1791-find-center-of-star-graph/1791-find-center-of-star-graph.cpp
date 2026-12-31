class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int u1= edges[0][0];
        int v1= edges[0][1];
        int u2= edges[1][0];
        int v2= edges[1][1];

        unordered_map<int, int> mpp;
        mpp[u1]++;
        mpp[u2]++;
        mpp[v1]++;
        mpp[v2]++;

        if(mpp[u1]== 2){
            return u1;
        }
        if(mpp[v1]== 2){
            return v1;
        }
        if(mpp[u2]== 2){
            return u2;
        }

        return v2;
        
    }
};