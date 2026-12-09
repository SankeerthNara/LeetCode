// Last updated: 12/9/2026, 3:17:59 PM
1class Solution {
2public:
3    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
4        int n = s.size(), m = sub.size();
5        bool can[128][128] = {};
6        for (int c = 0; c < 128; c++) can[c][c] = true;
7        for (auto& mp : mappings) can[mp[0]][mp[1]] = true;
8
9        for (int i = 0; i + m <= n; i++) {
10            int j = 0;
11            while (j < m && can[sub[j]][s[i + j]]) j++;
12            if (j == m) return true;
13        }
14        return false;
15    }
16};