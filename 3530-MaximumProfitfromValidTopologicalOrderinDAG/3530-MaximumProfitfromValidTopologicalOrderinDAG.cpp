// Last updated: 12/29/2026, 12:12:40 PM
1class Solution {
2public:
3    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
4        vector<int> pre(n, 0);
5        for (auto& e : edges) {
6            pre[e[1]] |= 1 << e[0];
7        }
8
9        int full = 1 << n;
10        vector<int> dp(full, -1);
11        dp[0] = 0;
12
13        for (int mask = 0; mask < full; mask++) {
14            if (dp[mask] == -1) continue;
15            int pos = __builtin_popcount(mask) + 1;
16            for (int i = 0; i < n; i++) {
17                if (mask & (1 << i)) continue;
18                if ((pre[i] & mask) != pre[i]) continue;
19                int next = mask | (1 << i);
20                dp[next] = max(dp[next], dp[mask] + score[i] * pos);
21            }
22        }
23
24        return dp[full - 1];
25    }
26};