// Last updated: 12/26/2026, 9:49:04 PM
1class Solution {
2public:
3    vector<string> topKFrequent(vector<string>& words, int k) {
4        unordered_map<string, int> mpp;
5
6        for(auto word : words){
7            mpp[word]++;
8        }
9
10        auto cmp = [](const pair<string, int>& a, const pair<string, int>& b){
11            if(a.second == b.second){
12                return a.first < b.first;
13            }
14
15            return a.second > b.second;
16        };
17
18        priority_queue<pair<string, int>, vector<pair<string, int>>, decltype(cmp)> minHeap(cmp);
19
20        for(auto word : mpp){
21            minHeap.push(word);
22            if(minHeap.size() > k) minHeap.pop();
23        }
24
25        vector<string> result(k);
26        for(int i=k-1; i>=0; i--){
27            result[i] = minHeap.top().first;
28            minHeap.pop();
29        }
30
31        return result;
32    }
33};