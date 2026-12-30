// Last updated: 12/30/2026, 10:14:24 PM
1class Solution {
2public:
3    vector<int> smallestRange(vector<vector<int>>& nums) {
4        using T = tuple<int, int, int>;
5        priority_queue<T, vector<T>, greater<T>> pq;
6        int currentMax = INT_MIN;
7
8        for (int i = 0; i < nums.size(); ++i) {
9            pq.push({nums[i][0], i, 0});
10            currentMax = max(currentMax, nums[i][0]);
11        }
12
13        int rangeStart = 0;
14        int rangeEnd = INT_MAX;
15
16        while (!pq.empty()) {
17            auto [currentMin, listIdx, elemIdx] = pq.top();
18            pq.pop();
19
20            if (currentMax - currentMin < rangeEnd - rangeStart) {
21                rangeStart = currentMin;
22                rangeEnd = currentMax;
23            }
24
25            if (elemIdx + 1 == nums[listIdx].size()) {
26                break;
27            }
28
29            int nextVal = nums[listIdx][elemIdx + 1];
30            pq.push({nextVal, listIdx, elemIdx + 1});
31            currentMax = max(currentMax, nextVal);
32        }
33
34        return {rangeStart, rangeEnd};
35    }
36};