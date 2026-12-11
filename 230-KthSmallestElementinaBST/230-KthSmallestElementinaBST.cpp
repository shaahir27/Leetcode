// Last updated: 12/11/2026, 3:21:21 PM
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
14    void inorder(TreeNode* root, int& k, int& ans) {
15        if (root == NULL || k <= 0) return;
16
17        inorder(root->left, k, ans);
18
19        k--;
20        if (k == 0) {
21            ans = root->val;
22            return;
23        }
24
25        inorder(root->right, k, ans);
26    }
27
28public:
29    int kthSmallest(TreeNode* root, int k) {
30        int ans = -1;
31        inorder(root, k, ans);
32        return ans;
33    }
34};
35
36 /*
37 Brute Force Approach
38
39class Solution {
40private:
41    void populateMap(TreeNode* root, map<int, TreeNode*>& mpp){
42        if(root == NULL) return;
43
44        mpp[root->val] = root;
45        if(root->left) populateMap(root->left, mpp);
46        if(root->right) populateMap(root->right, mpp);
47
48        return;
49    }
50public:
51    int kthSmallest(TreeNode* root, int k) {
52        map<int, TreeNode*> mpp;
53        populateMap(root, mpp);
54
55        int count = 0;
56        for(auto it: mpp){
57            count++;
58            if(count == k) return it.first;
59        }
60
61        return -1;
62    }
63};
64*/