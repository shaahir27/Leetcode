// Last updated: 12/31/2026, 2:52:42 PM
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
15        if(root == NULL) return INT_MAX;
16
17        count++;
18
19        if (root->left == NULL && root->right == NULL) {
20            return count;
21        }
22        
23        int left = calculateDepth(root->left, count);
24        int right = calculateDepth(root->right, count);
25
26        return min(left, right);
27    }
28public:
29    int minDepth(TreeNode* root) {
30        if(root == NULL) return 0;
31
32        int max = calculateDepth(root, 0);
33        return max;
34    }
35};