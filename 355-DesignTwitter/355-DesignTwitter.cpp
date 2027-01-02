// Last updated: 1/2/2027, 12:59:20 PM
1class Twitter {
2private:
3    int time = 0;
4    unordered_map<int, vector<pair<int, int>>> tweets; // userId -> {{time, tweetId}, ...}
5    unordered_map<int, unordered_set<int>> following;  // followerId -> {followeeIds}
6
7public:
8    Twitter() {}
9
10    void postTweet(int userId, int tweetId) {
11        tweets[userId].push_back({time++, tweetId});
12    }
13
14    vector<int> getNewsFeed(int userId) {
15        // {timestamp, tweetId, ownerId, indexInUserVector}
16        priority_queue<tuple<int, int, int, int>> maxHeap;
17
18        auto pushLatest = [&](int u) {
19            if (!tweets[u].empty()) {
20                int idx = tweets[u].size() - 1;
21                maxHeap.push({tweets[u][idx].first, tweets[u][idx].second, u, idx});
22            }
23        };
24
25        pushLatest(userId);
26        for (int followeeId : following[userId]) {
27            pushLatest(followeeId);
28        }
29
30        vector<int> result;
31        while (!maxHeap.empty() && result.size() < 10) {
32            auto [t, tweetId, u, idx] = maxHeap.top();
33            maxHeap.pop();
34
35            result.push_back(tweetId);
36
37            if (idx > 0) {
38                maxHeap.push({tweets[u][idx - 1].first, tweets[u][idx - 1].second, u, idx - 1});
39            }
40        }
41
42        return result;
43    }
44
45    void follow(int followerId, int followeeId) {
46        if (followerId != followeeId) {
47            following[followerId].insert(followeeId);
48        }
49    }
50
51    void unfollow(int followerId, int followeeId) {
52        following[followerId].erase(followeeId);
53    }
54};
55
56
57/*
58Brute Force Approach
59Not recommended becuase we keep a global vector  and iterate through everything for egtting the top 10 post of a particular user's feed
60
61
62class Twitter {
63private:
64    vector<pair<int, int>> tweets;
65    unordered_map<int, unordered_set<int>> following;
66
67public:
68    Twitter() {}
69
70    void postTweet(int userId, int tweetId) {
71        tweets.push_back({userId, tweetId});
72    }
73
74    vector<int> getNewsFeed(int userId) {
75        vector<int> result;
76        for (int i = tweets.size() - 1; i >= 0 && result.size() < 10; i--) {
77            auto [u, tId] = tweets[i];
78            if (u == userId || following[userId].count(u)) {
79                result.push_back(tId);
80            }
81        }
82        return result;
83    }
84
85    void follow(int followerId, int followeeId) {
86        if (followerId != followeeId) {
87            following[followerId].insert(followeeId);
88        }
89    }
90
91    void unfollow(int followerId, int followeeId) {
92        following[followerId].erase(followeeId);
93    }
94};
95
96*/