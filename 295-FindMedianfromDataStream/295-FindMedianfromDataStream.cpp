// Last updated: 12/27/2026, 10:43:25 AM
1class MedianFinder {
2private:
3    priority_queue<int> left;
4    priority_queue<int, vector<int>, greater<int>> right;
5    int size = 0;
6
7public:
8    MedianFinder() {}
9    
10    void addNum(int num) {
11        if(++size%2 == 0){
12            left.push(num);
13            right.push(left.top());
14            left.pop();
15            return;
16        }
17
18        right.push(num);
19        left.push(right.top());
20        right.pop();
21    }
22    
23    double findMedian() {
24        if(left.size() == right.size()){
25            return (left.top() + right.top()) / 2.0;
26        }
27
28        return left.top();
29    }
30};
31
32/*
33Passed Test cases but will fial in hidden cases because median means the array or vector  needs to be in sorted order, but we can't assure when they insert the array will be sorted so it wont work
34
35
36class MedianFinder {
37private:
38    vector<int> nums;
39    int size = 0;
40public:
41    MedianFinder() {
42    }
43    
44    void addNum(int num) {
45        nums.push_back(num);
46        size++;
47    }
48    
49    double findMedian() {
50        if(size%2 == 0){
51            int el1 = nums[(size/2)];
52            int el2 = nums[(size/2) - 1];
53
54            return (el1 + el2) / 2.0;
55        }
56         
57        return nums[size/2];
58    }
59};
60
61/**
62 * Your MedianFinder object will be instantiated and called as such:
63 * MedianFinder* obj = new MedianFinder();
64 * obj->addNum(num);
65 * double param_2 = obj->findMedian();
66 */