// Last updated: 12/10/2026, 2:31:52 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14    TreeNode* insertIntoBST(TreeNode* root, int val) {
15        if(root == NULL){
16            TreeNode* node = new TreeNode(val);
17            return node;
18        }
19        else if(val < root->val) root->left = insertIntoBST(root->left, val);
20        else root->right = insertIntoBST(root->right, val);
21
22        return root;        
23    }
24};