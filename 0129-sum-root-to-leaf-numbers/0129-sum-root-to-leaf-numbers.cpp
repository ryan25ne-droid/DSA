/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void helper(vector<vector<int>> &ans, vector<int>& path, TreeNode* root){
        if(!root){
            return;
        }
        if(!root-> left && !root->right){
            path.push_back(root->val);
            ans.push_back(path);
            path.pop_back();
            return;
        }

        path.push_back(root->val);
        helper(ans, path, root->left);
        helper(ans, path, root->right);

        path.pop_back();
        return;
    }

    int sumNumbers(TreeNode* root){
        // basically traverse all the paths, store them in a vector and then add them

        vector<vector<int>> ans;
        vector<int> path;
        helper(ans, path, root);

        int sum= 0;

        for(int i= 0; i< ans.size(); i++){
            int no= 0;
            int digit= 0;
            for(int j= ans[i].size()- 1; j>= 0; j--){
                no+= ans[i][j]* pow(10, digit);
                digit++;
            }
            sum+= no;
        }  

        return sum;      
    }

};