// Last updated: 12/21/2026, 6:16:26 PM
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
14    TreeNode* build(vector<int>& nums, int left, int right) {
15        if (left > right) return nullptr;
16
17        int mid = left + (right - left) / 2;
18        TreeNode* root = new TreeNode(nums[mid]);
19
20        root->left = build(nums, left, mid - 1);
21        root->right = build(nums, mid + 1, right);
22
23        return root;
24    }
25
26public:
27    TreeNode* sortedArrayToBST(vector<int>& nums) {
28        return build(nums, 0, nums.size() - 1);
29    }
30};