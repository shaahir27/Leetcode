// Last updated: 12/4/2026, 10:55:14 AM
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
14    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
15        vector<vector<int>> result;
16        if(root == NULL) return result;
17        queue<TreeNode*> q;
18        q.push(root);
19
20        bool leftToRight = true;
21        while(!q.empty()){
22
23            int n = q.size();
24            vector<int> ans(n);
25
26            for(int i=0; i<n; i++){
27                TreeNode* node = q.front();
28                
29                int index = leftToRight ? i : (n-i-1);
30                ans[index] = node->val;
31
32                q.pop();
33
34                if(node->left) q.push(node->left);
35                if(node->right) q.push(node->right);  
36                
37                
38            }
39
40            leftToRight = !leftToRight;
41
42            result.push_back(ans);
43        }
44
45        return result;
46    }
47};