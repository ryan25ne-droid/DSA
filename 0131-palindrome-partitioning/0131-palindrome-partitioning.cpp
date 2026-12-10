class Solution {
public:
    void helper(string &s, vector<string> &curr, vector<vector<string>> &ans, vector<vector<bool>> &pal, int i, int j, int n){
        
        if(i== n){
            ans.push_back(curr);
            return;
        }
        else if(j>= n){
            return;
        }

        else if(pal[i][j]){
            // 2 options. partition or don't
            helper(s, curr, ans, pal, i, j+1, n);
            curr.push_back(s.substr(i, j- i+ 1));
            helper(s, curr, ans, pal, j+ 1, j+1, n);
            curr.pop_back();
        }
        else{
            helper(s, curr, ans, pal, i, j+1, n);
        }        
        return;
    }

    vector<vector<string>> partition(string s){
        int n= s.size();
        vector<vector<string>> ans;

        vector<vector<bool>> pal(n, vector<bool>(n, 0));

        for(int i= 0; i< n; i++){
            pal[i][i]= true;
        }

        for(int i= 0; i< n-1; i++){
            pal[i][i+ 1]= (s[i]== s[i+ 1]);
        }

        for(int len= 3; len<= n; len++){
            for(int i= 0; i< n; i++){
                int j= i+ len- 1;

                if(j>= n){
                    break;
                }

                if(s[i]== s[j]){
                    pal[i][j]= pal[i+1][j-1];
                }
                else{
                    pal[i][j]= false;
                }
            }
        }

        vector<string> curr;

        helper(s, curr, ans, pal, 0, 0, n);
        return ans;
    }
};