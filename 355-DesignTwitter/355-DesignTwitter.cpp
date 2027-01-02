// Last updated: 1/2/2027, 12:54:33 PM
1class Twitter {
2private:
3    vector<pair<int, int>> tweets;
4    unordered_map<int, unordered_set<int>> following;
5
6public:
7    Twitter() {}
8
9    void postTweet(int userId, int tweetId) {
10        tweets.push_back({userId, tweetId});
11    }
12
13    vector<int> getNewsFeed(int userId) {
14        vector<int> result;
15        for (int i = tweets.size() - 1; i >= 0 && result.size() < 10; i--) {
16            auto [u, tId] = tweets[i];
17            if (u == userId || following[userId].count(u)) {
18                result.push_back(tId);
19            }
20        }
21        return result;
22    }
23
24    void follow(int followerId, int followeeId) {
25        if (followerId != followeeId) {
26            following[followerId].insert(followeeId);
27        }
28    }
29
30    void unfollow(int followerId, int followeeId) {
31        following[followerId].erase(followeeId);
32    }
33};