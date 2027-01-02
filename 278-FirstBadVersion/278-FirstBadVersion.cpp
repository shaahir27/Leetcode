// Last updated: 1/2/2027, 12:28:18 PM
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        int start = 1;
8        int end = n;
9
10        while(start <= end){
11            int mid = start + (end - start)/2;
12
13            if(!isBadVersion(mid)) start = mid + 1;
14            else end = mid - 1;
15        }
16
17        return start;
18    }
19};