// Last updated: 12/2/2026, 10:19:38 AM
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
14    vector<int>preorderTraversal(TreeNode* root, vector<int>& result){
15        if(root == NULL){
16            result.push_back(10001);
17            return result;
18        }
19
20        result.push_back(root->val);
21        preorderTraversal(root->left, result);
22        preorderTraversal(root->right, result);
23
24        return result;
25    }
26public:
27    bool isSameTree(TreeNode* p, TreeNode* q) {
28        vector<int> res1, res2;
29
30        res1 = preorderTraversal(p, res1);
31        res2 = preorderTraversal(q, res2);
32
33        return res1 == res2;
34    }
35};