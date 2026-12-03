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

    int maxDepth(TreeNode* root) {
    if (root == nullptr) return 0;
        int leftDepth = maxDepth(root->left);
        int rightDepth = maxDepth(root->right);
        return 1 + max(leftDepth, rightDepth);
    }

    bool isBalanced(TreeNode* root) {
        if(root==nullptr) return true;
            TreeNode* p = root->left;
            TreeNode* q = root->right;
            if(maxDepth(p) - maxDepth(q) >= -1 && maxDepth(p) - maxDepth(q) <= 1){
                    if(root->left != nullptr){
                        if(!isBalanced(root->left)) return false;
                    }
                    if(root->right != nullptr){
                        if(!isBalanced(root->right)) return false;
                    }
                }
            else return false;
      return true;
    }
};