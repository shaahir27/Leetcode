// Last updated: 12/26/2026, 10:00:55 PM
1class Solution {
2public:
3    vector<int> topKFrequent(vector<int>& nums, int k) {
4        unordered_map<int, int> mpp;
5        int n = nums.size();
6
7        for(int i=0; i<n; i++){
8            mpp[nums[i]]++;
9        }
10
11        auto cmp = [](const pair<int, int>& a, const pair<int, int>& b){
12            return a.second > b.second;
13        };
14
15        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> minHeap(cmp);
16
17        for(auto num : mpp){
18            minHeap.push(num);
19            if(minHeap.size() > k) minHeap.pop();
20        }
21
22        vector<int> result;
23        for(int i=0; i<k; i++){
24            result.push_back(minHeap.top().first);
25            minHeap.pop();
26        }
27
28        return result;
29    }
30};