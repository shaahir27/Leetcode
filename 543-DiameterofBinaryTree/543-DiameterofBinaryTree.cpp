// Last updated: 12/2/2026, 11:21:59 AM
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
14    int height(TreeNode* root, int& diameter){
15        if(root == NULL) return 0;
16
17        int left = height(root->left, diameter);
18        int right = height(root->right, diameter);
19        
20        diameter = max(diameter, left + right);
21
22        return 1 + max(left, right);
23    }
24public:
25    int diameterOfBinaryTree(TreeNode* root) {
26        if(root == NULL) return 0;
27        int diameter = 0;
28        height(root, diameter);
29        return diameter;
30    }
31};