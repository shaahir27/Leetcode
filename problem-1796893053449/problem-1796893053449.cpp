// Last updated: 12/10/2026, 2:27:33 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
8 * };
9 */
10class Codec {
11public:
12    // Encodes a tree to a single string.
13    string serialize(TreeNode* root) {
14        if(root == NULL) return "";
15        
16        string result = "";
17        queue<TreeNode*> q;
18        q.push(root);
19
20        while(!q.empty()){
21            TreeNode* node = q.front();
22            q.pop();
23
24            if(node == NULL) result.append("n ");
25            else result.append(to_string(node->val) + " ");
26
27            if(node != NULL){
28                q.push(node->left);
29                q.push(node->right);
30            }
31        }
32
33        return result;
34    }
35
36    // Decodes your encoded data to tree.
37    TreeNode* deserialize(string data) {
38        if(data.size() == 0) return NULL;
39
40        stringstream s(data);
41        string str;
42        getline(s, str, ' ');
43
44        queue<TreeNode*> q;
45        TreeNode* root = new TreeNode(stoi(str));
46        q.push(root);
47
48        while(!q.empty()){
49            TreeNode* parent = q.front();
50            q.pop();
51
52            getline(s, str, ' ');
53            if(str == "n"){
54                parent->left = NULL;
55            }
56            else{
57                TreeNode* left = new TreeNode(stoi(str));
58                parent->left = left;
59                q.push(left);
60            }
61
62            getline(s, str, ' ');
63            if(str == "n"){
64                parent->right = NULL;
65            }
66            else{
67                TreeNode* right = new TreeNode(stoi(str));
68                parent->right = right;
69                q.push(right);
70            }
71        }
72
73        return root;
74    }
75};
76
77// Your Codec object will be instantiated and called as such:
78// Codec ser, deser;
79// TreeNode* ans = deser.deserialize(ser.serialize(root));