// Last updated: 12/11/2026, 2:24:33 PM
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
14    TreeNode* deleteNode(TreeNode* root, int key) {
15        if (root == NULL) return NULL;
16
17        if (root->val > key) {
18            root->left = deleteNode(root->left, key);
19        } 
20        else if (root->val < key) {
21            root->right = deleteNode(root->right, key);
22        } 
23        else {
24            // One child
25            if (root->left == NULL) return root->right;
26            if (root->right == NULL) return root->left;
27
28            // Two Child
29            TreeNode* successor = root->right;
30            while (successor->left != NULL) {
31                successor = successor->left;
32            }
33
34            root->val = successor->val;
35            root->right = deleteNode(root->right, successor->val);
36        }
37
38        return root;
39    }
40};