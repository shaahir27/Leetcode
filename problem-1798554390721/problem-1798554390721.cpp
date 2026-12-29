// Last updated: 12/29/2026, 7:56:30 PM
1class Solution {
2public:
3    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
4        if (nums1.empty() || nums2.empty() || k == 0) return {};
5
6        using T = tuple<int, int, int>;
7        priority_queue<T, vector<T>, greater<T>> minHeap;
8
9        int limit = min((int)nums1.size(), k);
10
11        for (int i = 0; i < limit; i++) {
12            minHeap.push({nums1[i] + nums2[0], i, 0});
13        }
14
15        vector<vector<int>> result;
16
17        while (k > 0 && !minHeap.empty()) {
18            auto [sum, i, j] = minHeap.top();
19            minHeap.pop();
20
21            result.push_back({nums1[i], nums2[j]});
22
23            if (j + 1 < nums2.size()) {
24                minHeap.push({nums1[i] + nums2[j + 1], i, j + 1});
25            }
26
27            k--;
28        }
29
30        return result;
31    }
32};
33
34
35/*
36My Approach
37Failed due to Time Limit Exceeded Error
38
39class Solution {
40public:
41    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
42        auto cmp = [](const pair<int, int>& a, const pair<int, int>& b){
43            int sum1 = a.first + a.second;
44            int sum2 = b.first + b.second;
45
46            return sum1 < sum2;
47        };
48
49        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> maxHeap(cmp);
50
51        for(int i=0; i<nums1.size(); i++){
52            for(int j=0; j<nums2.size(); j++){
53                maxHeap.push({nums1[i], nums2[j]});
54
55                if(maxHeap.size() > k) maxHeap.pop();
56            }
57        }
58
59        vector<vector<int>> result;
60        for(int i=0; i<k; i++){
61            auto pair = maxHeap.top();
62            maxHeap.pop();
63
64            result.push_back({pair.first, pair.second});
65        }
66
67        return result;
68    }
69};
70
71*/