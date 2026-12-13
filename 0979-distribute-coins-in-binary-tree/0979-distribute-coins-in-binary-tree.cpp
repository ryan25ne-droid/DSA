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
    int moves= 0;
    pair<int, int> helper(TreeNode* root){    // size of tree, no of coins
        if(!root){
            return {0, 0};
        }

        auto left=  helper(root-> left);
        auto right= helper(root-> right);

        int size= 1+ left.first+ right.first;
        int coins= root-> val+ left.second+ right.second;

        moves+= abs(left.first- left.second);
        moves+= abs(right.first- right.second);

        return {size, coins};
    }

    int distributeCoins(TreeNode* root){
        helper(root);
        return moves;        
    }
};