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
    pair<int, int> helper(TreeNode* root){   //return max sum, max wali branch
        if(!root){
            return {INT_MIN, 0};
        }

        auto left= helper(root-> left);
        auto right= helper(root-> right);

        int Lsum= max(left.second, 0);
        int Rsum= max(right.second, 0);

        int sum= max(root-> val+ Lsum+ Rsum, max(left.first, right.first));
        // int branch= max(root->val+ max(Lsum, Rsum), 0);
// this is wrong because it allows us to skip the current node in case 1st quantity is -ve. branch should mean max possible sum possible from the current node and including atmost one child

        int branch= root->val+ max(Lsum, Rsum);

        return {sum, branch};
    }

    int maxPathSum(TreeNode* root){
        if(!root){
            return 0;
        }        
        return helper(root).first;
    }
};