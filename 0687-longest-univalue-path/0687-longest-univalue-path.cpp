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
    int ans= 0;
    int helper(TreeNode* root){
        if(!root){
            return 0;
        }

        int left= helper(root-> left);
        int right= helper(root-> right);

        int Lpath= 0;
        int Rpath= 0;

        if(root-> left && root-> left-> val== root-> val){
            Lpath= 1+ left;
        }

        if(root-> right && root-> right-> val== root-> val){
            Rpath= 1+ right;
        }

        ans= max(ans, Lpath+ Rpath);
        return max(Lpath, Rpath);
    }

    int longestUnivaluePath(TreeNode* root){
        if(!root){
            return 0;
        }

        helper(root);
        return ans;        
    }
};