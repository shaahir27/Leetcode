// Last updated: 12/8/2026, 11:11:00 AM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
8 * };
9 */
10class Solution {
11private:
12    void populateParentMap(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& parent){
13        queue<TreeNode*> q;
14        q.push(root);
15
16        while(!q.empty()){
17            TreeNode* current = q.front();
18            q.pop();
19
20            if(current->left){
21                parent[current->left] = current;
22                q.push(current->left);
23            }
24            if(current->right){
25                parent[current->right] = current;
26                q.push(current->right);
27            }
28        }
29    }
30public:
31    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
32        unordered_map<TreeNode*, TreeNode*> parent;
33        populateParentMap(root, parent);
34
35        unordered_map<TreeNode*, bool> visited;
36        int current_level = 0;
37        queue<TreeNode*> q;
38        q.push(target);
39
40        while(!q.empty()){
41            int n = q.size();
42
43            if(current_level == k) break;
44            for(int i=0; i<n; i++){
45                TreeNode* node = q.front();
46                q.pop();
47
48                visited[node] = true;
49
50                if(node->left && visited[node->left] != true){
51                    q.push(node->left);
52                }
53                if(node->right && visited[node->right] != true){
54                    q.push(node->right);
55                }
56                if(parent[node] && visited[parent[node]] != true){
57                    q.push(parent[node]);
58                }
59            }
60
61            current_level++;
62        }
63
64        vector<int> result;
65        while(!q.empty()){
66            result.push_back(q.front()->val);
67            q.pop();
68        }
69
70        return result;
71    }
72};
73
74/*
75Less Time Complexity
76
77class Solution {
78public:
79    void fun(TreeNode* root,int k,unordered_map<TreeNode*,TreeNode*> &m,unordered_set<TreeNode*> &visited,vector<int> &ans){
80        if(root==NULL) return;
81        if(visited.find(root)!=visited.end()) return;
82        visited.insert(root);
83
84        if(k==0){
85            ans.push_back(root->val);
86            return;
87        }
88
89        fun(root->left,k-1,m,visited,ans);
90        fun(root->right,k-1,m,visited,ans);
91        fun(m[root],k-1,m,visited,ans);
92
93        return;
94    }
95    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
96       unordered_map<TreeNode*,TreeNode*> m;
97       unordered_set<TreeNode*> visited;
98       queue<TreeNode*> q;
99       q.push(root);
100       m[root]=NULL;
101       while(!q.empty()){
102            TreeNode* n = q.front();
103            q.pop();
104            if(n->left!=NULL){
105                m[n->left]=n;
106                q.push(n->left);
107            }
108            if(n->right!=NULL){
109                m[n->right]=n;
110                q.push(n->right);
111            }
112       }
113       
114       vector<int> ans;
115       fun(target,k,m,visited,ans);
116       return ans;
117
118    }
119};
120*/