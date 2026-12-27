// Last updated: 12/27/2026, 10:20:32 AM
1class KthLargest {
2private:
3    priority_queue<int, vector<int>, greater<int>> minHeap;
4    int size;
5public:
6    KthLargest(int k, vector<int>& nums) {
7        size = k;
8        for(int i=0; i<nums.size(); i++){
9            add(nums[i]);
10        }
11    }
12    
13    int add(int val) {
14        minHeap.push(val);
15        if(minHeap.size() > size) minHeap.pop();
16
17        return minHeap.top();
18    }
19};
20
21/**
22 * Your KthLargest object will be instantiated and called as such:
23 * KthLargest* obj = new KthLargest(k, nums);
24 * int param_1 = obj->add(val);
25 */