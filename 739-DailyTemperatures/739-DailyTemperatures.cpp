// Last updated: 12/14/2026, 7:06:43 PM
1class Solution {
2public:
3    vector<int> dailyTemperatures(vector<int>& temperatures) {
4        int n = temperatures.size();
5        vector<int> answer(n, 0);
6        stack<int> st;
7
8        for (int i = 0; i < n; i++) {
9            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
10                int prevDay = st.top();
11                st.pop();
12                answer[prevDay] = i - prevDay;
13            }
14            st.push(i);
15        }
16
17        return answer;
18    }
19};