// Last updated: 12/18/2026, 11:56:36 AM
1class Solution {
2public:
3    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
4        int n = nums.size();
5        vector<long long> pre_num(n + 1, 0);
6        vector<long long> pre_cost(n + 1, 0);
7
8        for (int i = 0; i < n; i++) {
9            pre_num[i + 1] = pre_num[i] + nums[i];
10            pre_cost[i + 1] = pre_cost[i] + cost[i];
11        }
12
13        long long total_cost = pre_cost[n];
14
15        // dp[i] = minimum cost to partition indices [0..i-1] using the suffix-penalty trick
16        vector<long long> dp(n + 1, LLONG_MAX);
17        dp[0] = 0;
18
19        for (int r = 1; r <= n; r++) {
20            for (int l = 1; l <= r; l++) {
21                long long num_sum = pre_num[r];
22                long long cost_sub = pre_cost[r] - pre_cost[l - 1];
23                long long suffix_penalty = 1LL * k * (total_cost - pre_cost[l - 1]);
24
25                long long cand = dp[l - 1] + num_sum * cost_sub + suffix_penalty;
26                dp[r] = min(dp[r], cand);
27            }
28        }
29
30        return dp[n];
31    }
32};