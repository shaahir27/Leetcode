// Last updated: 12/28/2026, 10:17:49 PM
1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode() : val(0), next(nullptr) {}
7 *     ListNode(int x) : val(x), next(nullptr) {}
8 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
9 * };
10 */
11
12 class Solution {
13public:
14    ListNode* mergeKLists(vector<ListNode*>& lists) {
15        auto cmp = [](ListNode* a, ListNode* b) {
16            return a->val > b->val;
17        };
18        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> minHeap(cmp);
19
20        for (ListNode* list : lists) {
21            if (list != nullptr) {
22                minHeap.push(list);
23            }
24        }
25
26        ListNode* dummy = new ListNode(-1);
27        ListNode* current = dummy;
28
29        while (!minHeap.empty()) {
30            ListNode* node = minHeap.top();
31            minHeap.pop();
32
33            current->next = node;
34            current = current->next;
35
36            if (node->next != nullptr) {
37                minHeap.push(node->next);
38            }
39        }
40
41        return dummy->next;
42    }
43};
44
45 /*
46My Approach using map
47Total time: O(N logN)
48Extra space: O(N) (for the map + newly allocated nodes)
49
50class Solution {
51public:
52    ListNode* mergeKLists(vector<ListNode*>& lists) {
53        map<int, int> mpp;
54
55        for(auto list : lists){
56            while(list != NULL){
57                mpp[list->val]++;
58                list = list->next;
59            }
60        }
61
62        ListNode* dummy = new ListNode(-1);
63        ListNode* current = dummy;
64
65        for(auto it : mpp){
66            for(int i=0; i<it.second; i++){
67                ListNode* node = new ListNode(it.first);
68                current->next = node;
69                current = current->next;
70            }
71        }
72
73        return dummy->next;
74    }
75};
76
77*/