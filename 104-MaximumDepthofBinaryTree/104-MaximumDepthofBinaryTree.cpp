// Last updated: 12/2/2026, 10:06:51 AM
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
14    int calculateDepth(TreeNode* root, int count){
15        if(root == NULL) return count;
16
17        count++;
18        int left = max(count, calculateDepth(root->left, count));
19        int right = max(count, calculateDepth(root->right, count));
20
21        count = max(left, right);
22        return count;
23    }
24public:
25    int maxDepth(TreeNode* root) {
26        if(root == NULL) return NULL;
27
28        int max = 0;
29        max = calculateDepth(root, max);
30        return max;
31    }
32};