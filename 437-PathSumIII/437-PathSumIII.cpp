// Last updated: 12/15/2026, 7:27:34 PM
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
14    int countFrom(TreeNode* node, int targetSum, long long sum) {
15        if (node == NULL) return 0;
16
17        sum += node->val;
18        int count = (sum == targetSum) ? 1 : 0;
19
20        count += countFrom(node->left, targetSum, sum);
21        count += countFrom(node->right, targetSum, sum);
22        return count;
23    }
24
25public:
26    int pathSum(TreeNode* root, int targetSum) {
27        if (root == NULL) return 0;
28
29        return countFrom(root, targetSum, 0) +
30               pathSum(root->left, targetSum) +
31               pathSum(root->right, targetSum);
32    }
33};