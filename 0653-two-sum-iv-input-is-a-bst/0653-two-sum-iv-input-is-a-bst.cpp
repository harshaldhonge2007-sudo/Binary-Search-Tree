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

    bool dfs(TreeNode* root,int k,unordered_set<int>&st){
        if(root == nullptr){
            return false;
        }

        int requird = k - root->val;

        if(st.find(requird) != st.end()){ return true;
}
        st.insert(root->val);

        return dfs(root->left,k,st) || dfs(root->right,k,st);
    }

    bool findTarget(TreeNode* root, int k) {
        unordered_set<int> st;
        return dfs(root,k,st);
    }
};