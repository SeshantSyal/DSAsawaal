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
    void recursion(TreeNode* root, int x, int y, map<int, map<int, multiset<int>>>& mp)
    {
        if(root == NULL)
        {
            return;
        }
        mp[x][y].insert(root->val);
        recursion(root->left, x - 1, y + 1, mp);
        recursion(root->right, x + 1, y + 1, mp);
    }
    vector<vector<int>> verticalTraversal(TreeNode* root)
    {
        map<int, map<int, multiset<int>>> mp;
        vector<vector<int>> ans;
        recursion(root, 0, 0, mp);
        for(auto& p : mp)
        {
            vector<int> temp;
            for(auto& q : p.second)
            {
                for(int value : q.second)
                {
                    temp.push_back(value);
                }
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
