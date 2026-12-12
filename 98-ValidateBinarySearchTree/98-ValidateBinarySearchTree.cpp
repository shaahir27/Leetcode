// Last updated: 12/12/2026, 11:32:52 AM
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
14    bool isValid(TreeNode* root, long min_val, long max_val){
15        if(root == NULL) return true;
16        if(root->val <= min_val || root->val >= max_val) return false;
17
18        return isValid(root->left, min_val, root->val) 
19               &&
20               isValid(root->right, root->val, max_val);
21    }
22public:
23    bool isValidBST(TreeNode* root) {
24        return isValid(root, LONG_MIN, LONG_MAX);
25    }
26};