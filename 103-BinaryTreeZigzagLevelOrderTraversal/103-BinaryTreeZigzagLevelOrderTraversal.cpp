// Last updated: 12/4/2026, 10:50:53 AM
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
14    void levelOrder(TreeNode* root, vector<vector<int>>& result){
15        if(root == NULL) return;
16        queue<TreeNode*> q;
17        q.push(root);
18
19        bool leftToRight = true;
20        while(!q.empty()){
21
22            int n = q.size();
23            vector<int> ans(n);
24
25            for(int i=0; i<n; i++){
26                TreeNode* node = q.front();
27                
28                int index = leftToRight ? i : (n-i-1);
29                ans[index] = node->val;
30
31                q.pop();
32
33                if(node->left) q.push(node->left);
34                if(node->right) q.push(node->right);  
35                
36                
37            }
38
39            leftToRight = !leftToRight;
40
41            result.push_back(ans);
42        }
43    }
44public:
45    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
46        vector<vector<int>> result;
47        levelOrder(root, result);
48
49        return result;
50    }
51};