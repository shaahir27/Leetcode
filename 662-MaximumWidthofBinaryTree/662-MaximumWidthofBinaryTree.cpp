// Last updated: 12/7/2026, 4:24:03 PM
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
14    int widthOfBinaryTree(TreeNode* root) {
15        if(root == NULL) return 0;
16
17        int ans = 0;
18
19        queue<pair<TreeNode*, long long>> q;
20        q.push({root, 0});
21
22        while(!q.empty()){
23            int start = 0, last = 0;
24            int n = q.size();
25            int mini = q.front().second;
26
27            for(int i=0; i<n; i++){
28                TreeNode* node = q.front().first;
29                long long curr_idx = q.front().second - mini;
30                q.pop();
31
32                if(i == 0) start = curr_idx;
33                if(i == n-1) last = curr_idx;
34
35                if(node->left) q.push({node->left, curr_idx*2+1});
36                if(node->right) q.push({node->right, curr_idx*2+2});
37            }
38
39            ans = ans = max(ans, (int)(last - start + 1));
40        }
41
42        return ans;
43    }
44};