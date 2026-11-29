// Last updated: 11/29/2026, 11:19:12 AM
1class Solution {
2public:
3    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
4        int n = gas.size();
5        int start = 0;
6        int currTank = 0;
7
8        for(int i = 0; i < n; i++){
9            currTank += gas[i] - cost[i];
10            if(currTank < 0){
11                start = i + 1;
12                currTank = 0;
13            }
14        }
15
16        int i = start;
17        int totalGas = 0;
18        int reached = 0;
19
20        for(int i=start; i<n+start; i++){
21            int index = i%n;
22            totalGas += gas[index] - cost[index];
23            if(totalGas < 0) break;
24            reached++;
25        }
26        
27
28        if(n == reached) return start;
29        else return -1;
30    }
31};
32
33/*
34My Approach
35
36class Solution {
37public:
38    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
39        int n = gas.size();
40        int start = -1;
41
42        for(int i=0; i<n; i++){
43            if(gas[i] > cost[i]){
44                start = i;
45                break;
46            }
47        }
48
49        if(start == -1) return start;
50
51        int i = start;
52        int totalGas = 0;
53        int reached = 0;
54
55        for(int i=start; i<n+start; i++){
56            int index = i%n;
57            totalGas += gas[index] - cost[index];
58            if(totalGas < 0) break;
59            reached++;
60        }
61        
62
63        if(n == reached) return start;
64        else return -1;
65    }
66};
67*/