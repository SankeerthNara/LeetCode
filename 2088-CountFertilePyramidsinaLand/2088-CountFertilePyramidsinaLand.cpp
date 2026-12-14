// Last updated: 12/14/2026, 11:26:53 AM
1class Solution {
2public:
3    int countPyramids(vector<vector<int>>& grid) {
4        int m = grid.size();
5        int n = grid[0].size();
6        int total = 0;
7        vector<vector<int>> dp(m,vector<int>(n,0));
8        for(int i = 0 ; i < n ; i ++)
9        {
10            dp[m-1][i] = grid[m-1][i];
11        }
12        for(int i = 0 ; i < m ; i ++)
13        {
14            dp[i][0] = grid[i][0];
15            dp[i][n-1] = grid[i][n-1];
16        }
17        for(int i = m-2 ; i >= 0 ; i--)
18        {
19            for(int j = 1 ; j < n-1 ; j++)
20            {
21                if(grid[i][j] == 1)
22                {
23                    dp[i][j] = 1 + min({dp[i+1][j-1],dp[i+1][j],dp[i+1][j+1]});
24                    total+=dp[i][j] - 1;
25                }
26            }
27        }
28
29        //thats top - down ones done;
30        vector<vector<int>> dp1(m,vector<int>(n,0));
31        for(int i = 0 ; i < m ; i ++)
32        {
33            dp1[i][0] = grid[i][0];
34            dp1[i][n-1] = grid[i][n-1];
35        }
36        for(int i = 0 ; i < n ; i ++)
37        {
38            dp1[0][i] = grid[0][i];
39        }
40        for(int i = 1 ; i < m ; i++)
41        {
42            for(int j = 1 ; j < n-1 ; j++)
43            {
44                if(grid[i][j] == 1)
45                {
46                    dp1[i][j] = 1 + min({dp1[i-1][j-1],dp1[i-1][j],dp1[i-1][j+1]});
47                    total+=dp1[i][j] - 1;
48                }
49            }
50        }
51        return total;
52    }
53};