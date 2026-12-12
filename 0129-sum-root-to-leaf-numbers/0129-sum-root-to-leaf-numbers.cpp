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
    void helper(TreeNode* root, int& ans, int& path){  // pass by value
        if(!root){
            return;
        }
        if(!root-> left && !root-> right){
            path= path* 10+ root->val;
            ans+= path;
            path= (path- root->val)/10;
            return;
        }

        path= path* 10+ root->val;
        helper(root->left, ans, path);
        helper(root->right, ans, path);
        path= (path- root->val)/10;
        return;
    }

    int sumNumbers(TreeNode* root){
        int ans= 0;
        int path= 0;
        helper(root, ans, path); 
        return ans;       
    }
};