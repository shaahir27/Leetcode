// Last updated: 12/8/2026, 12:08:09 PM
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
14    TreeNode* prev = NULL;
15public:
16    void flatten(TreeNode* root) {
17        if(root == NULL) return;
18
19        flatten(root->right);
20        flatten(root->left);
21
22        root->right = prev;
23        root->left = NULL;
24
25        prev = root;
26    }
27};
28
29/*
30class Solution {
31private:
32    TreeNode* prev = NULL;
33public:
34    void flatten(TreeNode* root) {
35        if(root == NULL) return;
36
37        stack<TreeNode*> st;
38        st.push(root);
39
40        while(!st.empty()){
41            TreeNode* node = st.top();
42            st.pop();
43            
44            if(node->right) st.push(node->right);
45            if(node->left) st.push(node->left);
46
47            if(!st.empty()){
48                node->right = st.top();
49                node->left = NULL;
50            }
51        }
52    }
53};
54*/
55