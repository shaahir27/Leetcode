// Last updated: 12/8/2026, 11:44:50 AM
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
14    int leftHeight(TreeNode* root){
15        if(root == NULL) return 0;
16
17        int count = 0;
18
19        while(root){
20            count++;
21            root = root->left;
22        }
23
24        return count;
25    }
26    
27    int rightHeight(TreeNode* root){
28        if(root == NULL) return 0;
29
30        int count = 0;
31
32        while(root){
33            count++;
34            root = root->right;
35        }
36
37        return count;
38    }
39
40public:
41    int countNodes(TreeNode* root) {
42        if(root == NULL) return 0;
43
44        int left = leftHeight(root);
45        int right = rightHeight(root);
46
47        if(left == right) return (1 << left) - 1 ;
48        // (1 << right) -1 is also correct here
49
50        return 1 + countNodes(root->left) + countNodes(root->right);
51    }
52};
53
54/*
55
56class Solution {
57private:
58    int InorderTraversal(TreeNode* root, int count){
59        if(root == NULL) return count;
60        count++;
61
62        if(root->left) count = InorderTraversal(root->left, count);
63        if(root->right) count = InorderTraversal(root->right, count);
64
65        return count; 
66    }
67public:
68    int countNodes(TreeNode* root) {
69        int count = 0;
70        return InorderTraversal(root, count);
71    }
72};
73*/
74