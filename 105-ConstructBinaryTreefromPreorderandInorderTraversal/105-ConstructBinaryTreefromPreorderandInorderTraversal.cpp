// Last updated: 12/9/2026, 11:09:55 AM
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
14    TreeNode* constructTree(vector<int>& preorder, int PStart, int PEnd, 
15                            vector<int>& inorder, int IStart, int IEnd,
16                            unordered_map<int, int>& mpp){
17
18        if(PStart > PEnd || IStart > IEnd) return NULL;
19
20        int IRoot = mpp[preorder[PStart]]; // index of root
21
22        TreeNode* node = new TreeNode(inorder[IRoot]);
23
24        int numLeft = IRoot - IStart;
25
26        node->left = constructTree(preorder, PStart+1, PStart + numLeft,
27                                   inorder, IStart, IRoot-1,
28                                   mpp);
29
30        node->right = constructTree(preorder, PStart+numLeft+1, PEnd,
31                                   inorder, IRoot+1, IEnd,
32                                   mpp);
33
34        return node;
35    }
36
37public:
38    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
39        /// key -> node value, val -> index
40        unordered_map<int, int> mpp;
41
42        for(int i=0; i<inorder.size(); i++){
43            mpp[inorder[i]] = i;
44        }
45
46        return constructTree(preorder, 0, preorder.size()-1, 
47                             inorder, 0, inorder.size()-1,
48                             mpp);
49    }
50};