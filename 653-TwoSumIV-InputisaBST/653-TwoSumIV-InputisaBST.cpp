// Last updated: 12/13/2026, 10:23:56 AM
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
12
13class BSTIterator {
14private:
15    stack<TreeNode*> st;
16    bool reverse;
17
18    void pushAll(TreeNode* node) {
19        while (node != NULL) {
20            st.push(node);
21            if (reverse) {
22                node = node->right;
23            } else {
24                node = node->left;
25            }
26        }
27    }
28
29public:
30    BSTIterator(TreeNode* root, bool isReverse) {
31        reverse = isReverse;
32        pushAll(root);
33    }
34
35    int next() {
36        TreeNode* tmp = st.top();
37        st.pop();
38        
39        if (!reverse) pushAll(tmp->right);
40        else pushAll(tmp->left);
41
42        return tmp->val;
43    }
44};
45
46class Solution {
47public:
48    bool findTarget(TreeNode* root, int k) {
49        if (root == NULL) return false;
50
51        BSTIterator l(root, false); // onj 1
52        BSTIterator r(root, true); // obj 2
53
54        int i = l.next();
55        int j = r.next();
56
57        while (i < j) {
58            if (i + j == k) return true;
59            else if (i + j < k) i = l.next();
60            else j = r.next();
61        }
62
63        return false;
64    }
65};
66
67 /*
68 My Brute Force Approach
69
70class Solution {
71public:
72    bool findTarget(TreeNode* root, int k) {
73        // value, TreeNode
74        unordered_set<int> seen;
75        queue<TreeNode*> q;
76        q.push(root);
77
78        while(!q.empty()){
79            TreeNode* node =  q.front();
80            q.pop();
81            int rem = k - node->val;
82
83            if(seen.find(rem) != seen.end()){
84                 return true;
85            }
86
87            seen.insert(node->val);
88            if(node->left) q.push(node->left);
89            if(node->right) q.push(node->right);
90        }
91
92        return false;
93    }
94};
95
96*/