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

    TreeNode* build(vector<int>& preorder, int& i, int lower, int upper) {

        if (i == preorder.size()) {
            return nullptr;
        }

        int val = preorder[i];

        if (val < lower || val > upper) {
            return nullptr;
        }

        TreeNode* root = new TreeNode(val);
        i++;

        root->left = build(preorder, i, lower, val);
        root->right = build(preorder, i, val, upper);

        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i = 0;
        return build(preorder, i, INT_MIN, INT_MAX);
    }
};
