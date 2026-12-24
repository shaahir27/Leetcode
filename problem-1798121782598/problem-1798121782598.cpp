// Last updated: 12/24/2026, 7:46:22 PM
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
14    vector<TreeNode*> build(int start, int end) {
15        if (start > end) {
16            return {nullptr};
17        }
18
19        vector<TreeNode*> allTrees;
20
21        for (int i = start; i <= end; ++i) {
22
23            vector<TreeNode*> leftTrees = build(start, i - 1);
24            vector<TreeNode*> rightTrees = build(i + 1, end);
25
26            for (TreeNode* left : leftTrees) {
27                for (TreeNode* right : rightTrees) {
28                    TreeNode* root = new TreeNode(i);
29                    root->left = left;
30                    root->right = right;
31                    allTrees.push_back(root);
32                }
33            }
34        }
35
36        return allTrees;
37    }
38
39public:
40    vector<TreeNode*> generateTrees(int n) {
41        if (n == 0) return {};
42        return build(1, n);
43    }
44};