// Last updated: 12/10/2026, 1:51:20 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
8 * };
9 */
10
11class Solution {
12public:
13    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
14        if (root == NULL || root == p || root == q) {
15            return root;
16        }
17
18        TreeNode* left = lowestCommonAncestor(root->left, p, q);
19        TreeNode* right = lowestCommonAncestor(root->right, p, q);
20
21        if (left != NULL && right != NULL) {
22            return root;
23        }
24
25        return (left != NULL) ? left : right;
26    }
27};