// Last updated: 1/2/2027, 11:34:37 AM
1class Solution {
2public:
3    bool isNStraightHand(vector<int>& hand, int groupSize) {
4        int n = hand.size();
5        if(n%groupSize != 0) return false;
6
7        unordered_map<int, int> freq;
8
9        for(auto it : hand){
10            freq[it]++;
11        }
12
13        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
14        for(auto it : freq){
15            minHeap.push({it.first, it.second});
16        }
17
18        while(!minHeap.empty()){
19            vector<pair<int, int>> temp;
20            auto [startEl, startFreq] = minHeap.top();
21            minHeap.pop();
22
23            if(startFreq - 1 > 0 ) temp.push_back({startEl, startFreq - 1});
24
25            int i = 1;
26            while(i<groupSize && !minHeap.empty()){
27                auto [el, freq] = minHeap.top();
28                minHeap.pop();
29
30                if(startEl + 1 != el) return false;
31                startEl = el;
32
33                if(freq - 1 > 0) temp.push_back({el, freq - 1});
34                i++;
35            }
36
37            if(i < groupSize) return false;
38
39            for(auto rem : temp){
40                minHeap.push(rem);
41            }
42        }
43
44        return true;
45    }
46};