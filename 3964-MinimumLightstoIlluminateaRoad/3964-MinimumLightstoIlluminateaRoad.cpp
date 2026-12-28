// Last updated: 12/28/2026, 10:38:50 AM
1class Solution {
2public:
3    int minLights(vector<int>& lights) {
4        int n = lights.size();
5        vector<int> diff(n + 1, 0);
6
7        for (int i = 0; i < n; i++) {
8            if (lights[i] > 0) {
9                diff[max(0, i - lights[i])]++;
10                diff[min(n, i + lights[i] + 1)]--;
11            }
12        }
13
14        int ans = 0, cur = 0, len = 0;
15        for (int i = 0; i < n; i++) {
16            cur += diff[i];
17            if (cur == 0) {
18                len++;
19            } else {
20                ans += (len + 2) / 3;
21                len = 0;
22            }
23        }
24        ans += (len + 2) / 3;
25        return ans;
26    }
27};