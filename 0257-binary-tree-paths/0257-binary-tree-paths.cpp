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
    void helper(vector<string>& ans, string& curr, TreeNode* root){
        if(!root){
            return;
        }

        int x= root->val;
        string node= to_string(x);
        curr+= node;

        if(!root->left && !root->right){
            ans.push_back(curr);
            curr.resize(curr.size()- node.size());
            return;
        }

        curr+= "->";
        helper(ans, curr, root->left);
        helper(ans, curr, root->right);

        curr.resize(curr.size()- node.size()- 2);   //backtracking
        return;
    }

    vector<string> binaryTreePaths(TreeNode* root){
        vector<string> ans;
        string curr= "";
        helper(ans, curr, root);

        return ans;        
    }
};