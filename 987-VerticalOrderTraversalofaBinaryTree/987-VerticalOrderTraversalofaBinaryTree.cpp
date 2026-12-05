// Last updated: 12/5/2026, 12:08:45 PM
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
14    vector<vector<int>> verticalTraversal(TreeNode* root) {
15        if(root == NULL) return {};
16
17        // vertical, level, number of nodes in that level
18        map<int, map<int, multiset<int>>> nodes;
19
20        // node, vertical, level
21        queue<pair<TreeNode*, pair<int, int>>> q;
22
23        q.push({root, {0, 0}});
24
25        while(!q.empty()){
26            auto front = q.front();
27            q.pop();
28            TreeNode* node = front.first;
29
30            int vertical = front.second.first;
31            int level = front.second.second;
32
33            nodes[vertical][level].insert(node->val);
34            
35            if(node->left) q.push({node->left, {vertical-1, level+1}});
36            if(node->right) q.push({node->right, {vertical+1, level+1}});
37        }
38
39        vector<vector<int>> ans;
40
41        for(auto& vertical : nodes){
42            vector<int> levels;
43            for(auto& level : vertical.second){
44                levels.insert(levels.end(), level.second.begin(), level.second.end());
45            }
46
47            ans.push_back(levels);
48        }
49
50        return ans;
51    }
52};