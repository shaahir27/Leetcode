// Last updated: 12/13/2026, 10:11:29 AM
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
13public:
14    bool findTarget(TreeNode* root, int k) {
15        // value, TreeNode
16        unordered_set<int> seen;
17        queue<TreeNode*> q;
18        q.push(root);
19
20        while(!q.empty()){
21            TreeNode* node =  q.front();
22            q.pop();
23            int rem = k - node->val;
24
25            if(seen.find(rem) != seen.end()){
26                 return true;
27            }
28
29            seen.insert(node->val);
30            if(node->left) q.push(node->left);
31            if(node->right) q.push(node->right);
32        }
33
34        return false;
35    }
36};