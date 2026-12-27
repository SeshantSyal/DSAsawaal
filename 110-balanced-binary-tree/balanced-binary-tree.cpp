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
        if(root == NULL)
        {
            return 0;
        }
        int ln = maxDepth(root->left);
        int rn = maxDepth(root->right);
        if(ln == -1 || rn == -1 || abs(ln-rn) > 1)
        {
            return -1;
        }
        return 1 + max(ln,rn);
    }
    bool isBalanced(TreeNode* root) {
      if(maxDepth(root) != -1)
      {
        return true;
      }
      return false;
    }
};