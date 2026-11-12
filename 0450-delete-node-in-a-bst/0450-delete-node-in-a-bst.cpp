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
// Leaf node

class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {

        if(root == nullptr){
            return nullptr;
        }

        // Search for the node
        if(root->val < key){
            root->right = deleteNode(root->right, key);
        }
        else if(root->val > key){
            root->left = deleteNode(root->left, key);
        }

        // Node found
        else {

            // Case 1: Leaf node
            if(root->left == nullptr && root->right == nullptr){
                delete root;
                return nullptr;
            }

            // Case 2: Only right child
            else if(root->left == nullptr){
                TreeNode* temp = root->right;
                delete root;
                return temp;
            }

            // Case 3: Only left child
            else if(root->right == nullptr){
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }

            // Case 4: Two children
            else {
                TreeNode* temp = root->right;

                // Find inorder successor
                while(temp->left != nullptr){
                    temp = temp->left;
                }

                root->val = temp->val;

                // Delete original successor
                root->right = deleteNode(root->right, temp->val);
            }
        }

        return root;
    }
};
