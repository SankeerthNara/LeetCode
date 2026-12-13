// Last updated: 12/13/2026, 3:18:40 PM
1class Solution {
2public:
3    string minWindow(string s, string t) {
4        if (s.empty() || t.empty() || s.size() < t.size()) {
5            return "";
6        }
7
8        vector<int> need(128, 0);
9        int required = 0;
10        for (char c : t) {
11            if (need[c] == 0) {
12                required++;
13            }
14            need[c]++;
15        }
16
17        int left = 0;
18        int formed = 0;
19        int minLen = INT_MAX;
20        int startIdx = 0;
21
22        for (int right = 0; right < static_cast<int>(s.size()); right++) {
23            char c = s[right];
24            need[c]--;
25            if (need[c] == 0) {
26                formed++;
27            }
28
29            while (left <= right && formed == required) {
30                int currentLen = right - left + 1;
31                if (currentLen < minLen) {
32                    minLen = currentLen;
33                    startIdx = left;
34                }
35
36                char leftChar = s[left];
37                need[leftChar]++;
38                if (need[leftChar] > 0) {
39                    formed--;
40                }
41                left++;
42            }
43        }
44
45        return minLen == INT_MAX ? "" : s.substr(startIdx, minLen);
46    }
47};