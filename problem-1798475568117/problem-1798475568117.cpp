// Last updated: 12/28/2026, 10:02:48 PM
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
11class Solution {
12public:
13    ListNode* mergeKLists(vector<ListNode*>& lists) {
14        map<int, int> mpp;
15
16        for(auto list : lists){
17            while(list != NULL){
18                mpp[list->val]++;
19                list = list->next;
20            }
21        }
22
23        ListNode* dummy = new ListNode(-1);
24        ListNode* current = dummy;
25
26        for(auto it : mpp){
27            for(int i=0; i<it.second; i++){
28                ListNode* node = new ListNode(it.first);
29                current->next = node;
30                current = current->next;
31            }
32        }
33
34        return dummy->next;
35    }
36};