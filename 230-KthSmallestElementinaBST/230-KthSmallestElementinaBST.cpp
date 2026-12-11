// Last updated: 12/11/2026, 3:13:50 PM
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
14    void populateMap(TreeNode* root, map<int, TreeNode*>& mpp){
15        if(root == NULL) return;
16
17        mpp[root->val] = root;
18        if(root->left) populateMap(root->left, mpp);
19        if(root->right) populateMap(root->right, mpp);
20
21        return;
22    }
23public:
24    int kthSmallest(TreeNode* root, int k) {
25        map<int, TreeNode*> mpp;
26        populateMap(root, mpp);
27
28        int count = 0;
29        for(auto it: mpp){
30            count++;
31            if(count == k) return it.first;
32        }
33
34        return -1;
35    }
36};