// Last updated: 12/17/2026, 12:10:33 PM
1class Solution {
2public:
3    int longestArithmetic(vector<int>& nums) {
4        int n = nums.size();
5        vector<int> L(n, 1), R(n, 1);
6        for (int i = 1; i < n; i++)
7            L[i] = (i >= 2 && nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) ? L[i-1] + 1 : 2;
8        for (int i = n - 2; i >= 0; i--)
9            R[i] = (i + 2 < n && nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) ? R[i+1] + 1 : 2;
10        int ans = 0;
11        for (int i = 0; i < n; i++) {
12            if (i > 0) ans = max(ans, L[i-1] + 1);
13            if (i + 1 < n) ans = max(ans, R[i+1] + 1);
14            if (i == 0 || i == n - 1) continue;
15            int gap = nums[i+1] - nums[i-1];
16            if (gap % 2 != 0) continue;
17            int d = gap / 2;
18            int a = (i >= 2 && nums[i-1] - nums[i-2] == d) ? L[i-1] : 1;
19            int b = (i + 2 < n && nums[i+2] - nums[i+1] == d) ? R[i+1] : 1;
20            ans = max(ans, a + 1 + b);
21        }
22        return ans;
23    }
24};