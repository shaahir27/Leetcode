// Last updated: 12/13/2026, 9:54:06 AM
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
12class BSTIterator {
13private:
14    stack<TreeNode*> st;
15
16    void pushLeftNodes(TreeNode* root){
17        while(root != NULL){
18            st.push(root);
19            root = root->left;
20        }
21
22        return;
23    }
24public:
25    BSTIterator(TreeNode* root) {
26        pushLeftNodes(root);
27    }
28    
29    int next() {
30        TreeNode* node = st.top();
31        st.pop();
32
33        if(node->right) pushLeftNodes(node->right);
34
35        return node->val;
36    }
37    
38    bool hasNext() {
39        if(!st.empty()) return true;
40        else return false;
41    }
42};
43
44/**
45 * Your BSTIterator object will be instantiated and called as such:
46 * BSTIterator* obj = new BSTIterator(root);
47 * int param_1 = obj->next();
48 * bool param_2 = obj->hasNext();
49 */