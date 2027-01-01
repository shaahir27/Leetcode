// Last updated: 1/1/2027, 7:36:56 PM
1class Solution {
2public:
3    vector<int> arrayRankTransform(vector<int>& arr) {
4        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
5
6        for(int i=0; i<arr.size(); i++){
7            pq.push({arr[i] , i});
8        }
9
10        int rank = 0;
11        int preVal = INT_MIN;
12        vector<int> result(arr.size());
13
14        while(!pq.empty()){
15            auto [val, index] = pq.top();
16            pq.pop();
17
18            if(preVal != val){
19                rank++;
20                preVal = val;
21            }
22
23            result[index] = rank;
24        }
25
26        return result;
27    }
28};