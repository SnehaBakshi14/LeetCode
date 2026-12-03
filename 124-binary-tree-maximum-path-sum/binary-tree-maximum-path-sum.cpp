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
    int maxsum;
    int maxpathdown(TreeNode* root)
    {
        if(!root) return 0;

        int l = maxpathdown(root->left);
        int r = maxpathdown(root->right);

        int found_best_ans = l + r + root->val;;
        int one_good = max(l,r) + root->val;
        int onlyroot = root->val;
        maxsum = max({maxsum ,found_best_ans,one_good,onlyroot});
        return max(one_good,onlyroot); // will not return as we found one branch there
    }
    int maxPathSum(TreeNode* root) {
        maxsum = INT_MIN;  
        maxpathdown(root);
        return maxsum;
    }
};