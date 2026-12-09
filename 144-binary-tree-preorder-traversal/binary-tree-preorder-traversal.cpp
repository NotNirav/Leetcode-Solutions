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
    void traverse(TreeNode* root , vector<int>& out){
        if(root == nullptr) return;

        out.push_back(root->val);
        traverse(root->left,out);
        traverse(root->right,out);
    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> out;
        traverse(root,out);
        return out;
    }
};