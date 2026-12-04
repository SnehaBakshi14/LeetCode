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
    void flatten(TreeNode* root)
    {
        if (root == NULL) {
        return;
    }

    // Flatten left subtree
    flatten(root->left);

    // Flatten right subtree
    flatten(root->right);

    // Store the original right subtree
    TreeNode* rightSubtree = root->right;

    // Move left subtree to right
    root->right = root->left;

    // Left pointer must be NULL
    root->left = NULL;

    // Find the last node of the flattened left subtree
    TreeNode* temp = root;

    while (temp->right != NULL) {
        temp = temp->right;
    }

    // Attach original right subtree
    temp->right = rightSubtree;
        
    }
};