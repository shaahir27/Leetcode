// Last updated: 12/5/2026, 1:13:46 PM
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
14    vector<int> rightSideView(TreeNode* root) {
15        if(root == NULL) return {};
16
17        // level, right view element
18        map<int, int> mpp;
19
20        //Node, level
21        queue<pair<TreeNode*, int>> q;
22
23        q.push({root, 0});
24
25        while(!q.empty()){
26            auto front = q.front();
27            q.pop();
28
29            TreeNode* node = front.first;
30            int level = front.second;
31
32            mpp[level] = node->val;
33
34            if(node->left) q.push({node->left, level+1});
35            if(node->right) q.push({node->right, level+1});
36        }
37
38
39        vector<int> ans;
40        for(auto& it : mpp){
41            ans.push_back(it.second);
42        }
43
44        return ans;
45    }
46};