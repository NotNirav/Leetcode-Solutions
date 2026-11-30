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
    void preorder(TreeNode* root, vector<int>& output) {
        if(root == nullptr){
            output.push_back(10000000);
            return;
        }

        output.push_back(root->val);
        preorder(root->left, output);
        preorder(root->right, output);
    }

    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int> q_o,p_o;
        preorder(p,p_o);
        preorder(q,q_o);
        return p_o == q_o;
    }
};