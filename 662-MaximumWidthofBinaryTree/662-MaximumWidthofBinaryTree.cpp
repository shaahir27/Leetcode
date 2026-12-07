// Last updated: 12/7/2026, 4:21:51 PM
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
17        int start = 0, last = 0, ans = 0;
18
19        queue<pair<TreeNode*, long long>> q;
20        q.push({root, 0});
21
22        while(!q.empty()){
23            int n = q.size();
24            int mini = q.front().second;
25
26            for(int i=0; i<n; i++){
27                TreeNode* node = q.front().first;
28                long long curr_idx = q.front().second - mini;
29                q.pop();
30
31                if(i == 0) start = curr_idx;
32                if(i == n-1) last = curr_idx;
33
34                if(node->left) q.push({node->left, curr_idx*2+1});
35                if(node->right) q.push({node->right, curr_idx*2+2});
36            }
37
38            ans = ans = max(ans, (int)(last - start + 1));
39        }
40
41        return ans;
42    }
43};