// Last updated: 12/15/2026, 7:14:15 PM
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
14    bool isFound(TreeNode* root, int targetSum, int sum){
15        if(root == NULL) return false;
16
17        sum += root->val;
18        
19        if (root->left == NULL && root->right == NULL) {
20            return sum == targetSum;
21        }
22
23        return isFound(root->left, targetSum, sum) ||
24               isFound(root->right, targetSum, sum);
25    }
26public:
27    bool hasPathSum(TreeNode* root, int targetSum) {
28        int sum = 0;
29        return isFound(root, targetSum, sum);
30    }
31};