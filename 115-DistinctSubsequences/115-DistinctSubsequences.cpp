// Last updated: 12/10/2026, 2:04:43 PM
1
2class Solution {
3public:
4    int numDistinct(string s, string t) {
5        int n = s.size();
6        int m = t.size();
7
8        vector<vector<unsigned long long>> dp(
9            n + 1, vector<unsigned long long>(m + 1, 0)
10        );
11
12        for (int i = 0; i <= n; i++) {
13            dp[i][0] = 1;
14        }
15
16        for (int i = 1; i <= n; i++) {
17            for (int j = 1; j <= m; j++) {
18
19                dp[i][j] = dp[i - 1][j];
20
21                if (s[i - 1] == t[j - 1]) {
22                    dp[i][j] += dp[i - 1][j - 1];
23                }
24            }
25        }
26
27        return dp[n][m];
28    }
29};
30