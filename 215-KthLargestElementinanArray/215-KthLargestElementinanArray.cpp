// Last updated: 12/25/2026, 3:32:10 PM
1class Solution {
2public:
3    int findKthLargest(vector<int>& nums, int k) {
4        priority_queue<int, vector<int>, greater<int>> minHeap;
5        int n = nums.size();
6        
7        for (int i = 0; i < n; i++) {
8            if (i < k) {
9                minHeap.push(nums[i]);
10            } else if (minHeap.top() < nums[i]) {
11                minHeap.pop();
12                minHeap.push(nums[i]);
13            }
14        }
15        
16        return minHeap.top();
17    }
18};