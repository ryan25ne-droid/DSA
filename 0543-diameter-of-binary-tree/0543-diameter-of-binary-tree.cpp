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
    int helper(TreeNode* root, int &ans){
        if(root== nullptr){
            return 0;
        }        
        int left= helper(root->left, ans);
        int right= helper(root->right, ans);

        int height= 1+ max(left, right);
        int diam= left+ right;   // in terms of nodes it would have been left+ right+ 1
        
        ans= max(diam, ans);

        return height;
    }

    int diameterOfBinaryTree(TreeNode* root){

        if(root== nullptr){
            return 0;
        }

        int ans= 0;
        helper(root, ans);
        
        return ans;   
    }
};