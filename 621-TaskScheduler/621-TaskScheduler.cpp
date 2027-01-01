// Last updated: 1/1/2027, 8:42:41 PM
1class Solution {
2public:
3    int leastInterval(vector<char>& tasks, int n) {
4        unordered_map<char, int> freq;
5
6        for(auto it : tasks){
7            freq[it]++;
8        }  
9
10        priority_queue<int> maxHeap;
11
12        for(auto it : freq){
13            maxHeap.push(it.second);
14        }
15
16        int interval = 0;
17
18        while(!maxHeap.empty()){
19            vector<int> temp;
20            int cycle = n+1;
21            int taskDone = 0;
22
23            while(cycle > 0 && !maxHeap.empty()){
24                int current = maxHeap.top();
25                maxHeap.pop();
26
27                if(current - 1 > 0){
28                    temp.push_back(current-1);
29                }
30
31                taskDone++;
32                cycle--;
33            }
34
35            for(int rem : temp){
36                maxHeap.push(rem);
37            }
38
39            if(maxHeap.empty()){
40                interval += taskDone;
41            }
42            else{
43                interval += (n+1);
44            }
45        }
46
47        return interval;
48    }
49};