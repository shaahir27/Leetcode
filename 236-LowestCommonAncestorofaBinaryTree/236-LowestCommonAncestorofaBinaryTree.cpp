// Last updated: 12/6/2026, 10:42:02 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:

    TreeNode* a;
    TreeNode* b;

    TreeNode* lca(TreeNode* root, TreeNode* p, TreeNode* q){
        if(root == NULL || root == a || root == b) return root;

        TreeNode* left = lca(root->left, p, q);
        TreeNode* right = lca(root->right, p, q);

        if(left == NULL) return right;
        else if(right == NULL) return left;

        return root;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        a = p, b = q;

        return lca(root, p, q);
    }
};