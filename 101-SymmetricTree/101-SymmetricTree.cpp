// Last updated: 12/3/2026, 7:31:48 PM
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
14    bool checkSymmetry(TreeNode* leftNode, TreeNode* rightNode){
15        if(leftNode == NULL || rightNode == NULL) return leftNode == rightNode;
16
17        if(leftNode->val != rightNode->val) return false;
18
19        return checkSymmetry(leftNode->left, rightNode->right) 
20                && 
21                checkSymmetry(leftNode->right, rightNode->left);
22    }
23public:
24    bool isSymmetric(TreeNode* root) {
25        return checkSymmetry(root->left, root->right);
26    }
27};