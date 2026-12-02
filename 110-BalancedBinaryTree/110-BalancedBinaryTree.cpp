// Last updated: 12/2/2026, 10:53:03 AM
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
14    int maxHeight(TreeNode* root){
15        if(root == NULL) return 0;
16
17        int left = maxHeight(root->left);
18        if(left == -1 ) return -1;
19        int right = maxHeight(root->right);
20        if( right == -1) return -1;
21
22        if(abs(left - right) > 1) return -1;
23
24        return 1 + max(left, right);        
25    }
26public:
27    bool isBalanced(TreeNode* root) {
28        return maxHeight(root) != -1;
29    }
30};