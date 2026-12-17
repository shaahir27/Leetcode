// Last updated: 12/17/2026, 1:39:10 PM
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
14    pair<int, TreeNode*> dfs(TreeNode* root) {
15        if (!root) {
16            return {0, nullptr};
17        }
18
19        auto left = dfs(root->left);
20        auto right = dfs(root->right);
21
22        if (left.first > right.first) {
23            return {left.first + 1, left.second};
24        }
25        if (right.first > left.first) {
26            return {right.first + 1, right.second};
27        }
28        return {left.first + 1, root};
29    }
30
31    TreeNode* lcaDeepestLeaves(TreeNode* root) {
32        return dfs(root).second;
33    }
34};