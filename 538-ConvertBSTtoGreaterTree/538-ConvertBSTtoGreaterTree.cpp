// Last updated: 12/23/2026, 10:40:20 PM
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
14    void reverseInorder(TreeNode* root, int* sum){
15        if(root == NULL) return;
16
17        reverseInorder(root->right, sum);
18        *sum += root->val;
19        root->val = *sum;
20        reverseInorder(root->left, sum);
21    }
22public:
23    TreeNode* convertBST(TreeNode* root) {
24        int sum = 0;
25        reverseInorder(root, &sum);
26
27        return root;
28    }
29};