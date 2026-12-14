// Last updated: 12/14/2026, 1:29:41 PM
1class Solution {
2public:
3    int calculateMinimumHP(vector<vector<int>>& dungeon) {
4        int m = dungeon.size();
5        int n = dungeon[0].size();
6        vector<vector<int>> dp(m,vector<int>(n,1));
7        dp[m-1][n-1] = max(1, 1 - dungeon[m-1][n-1]);
8        for(int i = m-2 ; i >= 0 ; i--)
9        {
10            dp[i][n-1] = max(1, dp[i+1][n-1] - dungeon[i][n-1]);
11        }
12        for(int i = n-2 ; i >= 0 ; i--)
13        {
14            dp[m-1][i] = max(1, dp[m-1][i+1] - dungeon[m-1][i]);
15        }
16        for(int i = m-2 ; i>=0 ; i--)
17        {
18            for(int j = n-2 ; j>=0 ; j--)
19            {
20                dp[i][j] = min(dp[i+1][j], dp[i][j+1]) - dungeon[i][j];
21                dp[i][j] = max(dp[i][j],1);
22            }
23        }
24        return dp[0][0];
25    }
26};