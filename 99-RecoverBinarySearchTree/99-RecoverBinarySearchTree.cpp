// Last updated: 12/18/2026, 11:17:15 PM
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
14    TreeNode* first = nullptr;
15    TreeNode* second = nullptr;
16    TreeNode* prev = nullptr;
17
18    void inorder(TreeNode* root) {
19        if (!root) return;
20
21        inorder(root->left);
22
23        if (prev && prev->val > root->val) {
24            if (!first) {
25                first = prev;
26            }
27            second = root;
28        }
29        prev = root;
30
31        inorder(root->right);
32    }
33
34public:
35    void recoverTree(TreeNode* root) {
36        inorder(root);
37        if (first && second) {
38            swap(first->val, second->val);
39        }
40    }
41};