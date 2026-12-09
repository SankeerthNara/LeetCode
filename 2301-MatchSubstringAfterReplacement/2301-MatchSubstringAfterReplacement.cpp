// Last updated: 12/9/2026, 3:15:35 PM
1class Solution {
2public:
3    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
4        int n = s.size();
5        int m = sub.size();
6        if(m > n) return false;
7        int k = n-m+1;
8        vector<vector<char>> mp(m);
9        for(int i = 0 ; i < m ; i ++)
10        {
11            mp[i].push_back(sub[i]);
12            for(int j = 0 ; j < mappings.size() ; j ++)
13            {
14                if(mappings[j][0] == sub[i]) mp[i].push_back(mappings[j][1]);
15            }
16        }
17        for(int i = 0 ; i < k ; i++)
18        {
19            int j = 0;
20            while(j < m)
21            {
22                int ret = 0;
23                for(int l = 0 ; l < mp[j].size() ; l ++)
24                {
25                    if(s[i+j] == mp[j][l]) {ret = 1 ; break;}            
26                }
27                if(ret == 0) break;
28                j++;
29            }
30            if(j!=m);
31            else return true;
32        }
33        return false;
34    }
35};