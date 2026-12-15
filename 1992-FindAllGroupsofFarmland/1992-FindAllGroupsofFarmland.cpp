// Last updated: 12/15/2026, 10:49:09 AM
1class Solution {
2public:
3    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
4        int m = land.size();
5        int n = land[0].size();
6        vector<vector<bool>> visited(m,vector<bool>(n,false));
7        vector<vector<int>> ans;
8        for(int i = 0 ; i < m ; i++)
9        {
10            for(int j = 0 ; j < n ; j++)
11            {
12                if(visited[i][j]) continue;
13                if(land[i][j] && !visited[i][j])
14                {
15                    int k = i;
16                    int l = j;
17                    while(l<n && land[i][l])
18                    {
19                        l++;
20                    }
21                    while(k < m && land[k][j])
22                    {
23                        k++;
24                    }
25                    int fl = 0;
26                    for(int a = i ; a < k ; a++)
27                    {
28                        for(int b = j ; b < l ; b++)
29                        {
30                            if(!land[a][b]){fl = 1;break;}
31                        }
32                    }
33                    if(!fl)
34                    {
35                    for(int a = i ; a < k ; a++)
36                    {
37                        for(int b = j ; b < l ; b++)
38                        {
39                           visited[a][b] = true;
40                        }
41                    }
42                    ans.push_back({i,j,k-1,l-1});
43                    }
44                }
45                visited[i][j] = true;
46            }
47        }
48        return ans;
49    }
50};