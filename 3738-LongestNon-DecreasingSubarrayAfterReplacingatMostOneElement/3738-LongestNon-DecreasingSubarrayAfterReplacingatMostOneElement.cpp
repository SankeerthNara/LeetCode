// Last updated: 12/16/2026, 12:00:56 PM
1class Solution {
2public:
3    int longestSubarray(vector<int>& nums) {
4        int n = nums.size();
5        vector<int> left(n, 1), right(n, 1);
6
7        for (int i = 1; i < n; ++i) {
8            if (nums[i] >= nums[i - 1]) {
9                left[i] = left[i - 1] + 1;
10            }
11        }
12
13        for (int i = n - 2; i >= 0; --i) {
14            if (nums[i] <= nums[i + 1]) {
15                right[i] = right[i + 1] + 1;
16            }
17        }
18
19        int ans = *max_element(left.begin(), left.end());
20
21        for (int i = 0; i < n; ++i) {
22            int a = (i > 0) ? left[i - 1] : 0;
23            int b = (i + 1 < n) ? right[i + 1] : 0;
24
25            if (i > 0 && i + 1 < n && nums[i - 1] > nums[i + 1]) {
26                ans = max({ans, a + 1, b + 1});
27            } else {
28                ans = max(ans, a + b + 1);
29            }
30        }
31
32        return ans;
33    }
34};