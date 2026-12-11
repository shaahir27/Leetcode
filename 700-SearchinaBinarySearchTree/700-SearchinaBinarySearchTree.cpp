// Last updated: 12/11/2026, 2:04:35 PM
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
13private:
14    
15public:
16    TreeNode* searchBST(TreeNode* root, int val) {
17        if(root == NULL || root->val == val) return root;
18
19        if(root->val < val) return searchBST(root->right, val);
20        else if (root->val > val) return searchBST(root->left, val);
21
22        return NULL;
23    }
24};