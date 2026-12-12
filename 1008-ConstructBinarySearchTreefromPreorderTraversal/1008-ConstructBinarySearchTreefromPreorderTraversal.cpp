// Last updated: 12/12/2026, 12:05:46 PM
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
14    TreeNode* constructTree(vector<int>& preorder, int& index, int upper_bound){
15        if(index == preorder.size() || preorder[index] > upper_bound) return NULL;
16
17        TreeNode* node = new TreeNode(preorder[index]);
18        index++; 
19
20        node->left = constructTree(preorder, index, node->val);
21        node->right = constructTree(preorder, index, upper_bound);
22
23        return node;
24    }
25public:
26    TreeNode* bstFromPreorder(vector<int>& preorder) {
27        int index = 0;
28        return constructTree(preorder, index, INT_MAX);
29    }
30};