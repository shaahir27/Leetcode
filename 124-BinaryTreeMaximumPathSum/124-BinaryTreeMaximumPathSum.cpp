// Last updated: 12/3/2026, 7:05:37 PM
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
14    int maxGain(TreeNode* root, int& maxSum) {
15        if (root == NULL) return 0;
16
17        // ignoring negative nodes
18        int left = max(0, maxGain(root->left, maxSum));
19        int right = max(0, maxGain(root->right, maxSum));
20
21        maxSum = max(maxSum, root->val + left + right);
22
23        return root->val + max(left, right);
24    }
25
26public:
27    int maxPathSum(TreeNode* root) {
28        int maxSum = INT_MIN;
29        maxGain(root, maxSum);
30        return maxSum;
31    }
32};