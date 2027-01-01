// Last updated: 1/1/2027, 10:14:24 AM
1class Solution {
2public:
3    int firstBadVersion(int n) {
4        int left = 1;
5        int right = n;
6        
7        while (left <= right) {
8            int mid = left + (right - left) / 2;
9            
10            if (isBadVersion(mid)) {
11                right = mid - 1;
12            } else {
13                left = mid + 1;
14            }
15        }
16        
17        return left;
18    }
19};
20