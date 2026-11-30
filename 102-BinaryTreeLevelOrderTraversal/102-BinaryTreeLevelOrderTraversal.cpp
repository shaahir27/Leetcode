// Last updated: 11/30/2026, 3:57:26 PM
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
14    void levelOrderTraversal(TreeNode* root, vector<vector<int>>& result){
15        if(root == NULL) return;
16        queue<TreeNode*> q;
17
18        q.push(root);
19
20        while(!q.empty()){
21            int n = q.size();
22            vector<int> level;
23
24            for(int i=0; i<n; i++){
25                TreeNode* node = q.front();
26                level.push_back(node->val);
27                q.pop();
28
29                if(node->left) q.push(node->left);
30                if(node->right) q.push(node->right);
31            }
32
33            result.push_back(level);
34        }
35    }
36
37public:
38    vector<vector<int>> levelOrder(TreeNode* root) {
39        vector<vector<int>> result;
40        levelOrderTraversal(root, result);
41
42        return result;
43    }
44};