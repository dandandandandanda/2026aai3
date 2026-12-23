//week16-4 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        //wrong1
        //root->left = root->right;
        //root->right = root->left;

        //wrong2
        //if(root==nullptr) return nullptr;
        //TreeNode *left = root->left;
        //TreeNode *right = root->right;
        //root->left = root->right;
        //root->right = root->left;

        if (root==nullptr) return nullptr;

        TreeNode * left = invertTree(root->left);
        TreeNode * right = invertTree(root->right);
        root->left = right;
        root->right = left;
        return root;
    }
};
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
