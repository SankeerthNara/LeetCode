// Last updated: 12/22/2026, 3:01:11 PM
1class Solution {
2public:
3    int findMaximumXOR(vector<int>& nums) {
4        vector<array<int, 2>> trie(1, {0, 0});
5        int ans = 0;
6        for (int x : nums) {
7            int node = 0;
8            for (int b = 30; b >= 0; b--) {
9                int bit = (x >> b) & 1;
10                if (!trie[node][bit]) {
11                    int id = trie.size();
12                    trie[node][bit] = id;
13                    trie.push_back({0, 0});
14                }
15                node = trie[node][bit];
16            }
17            node = 0;
18            int cur = 0;
19            for (int b = 30; b >= 0; b--) {
20                int bit = (x >> b) & 1;
21                if (trie[node][bit ^ 1]) {
22                    cur |= 1 << b;
23                    node = trie[node][bit ^ 1];
24                } else {
25                    node = trie[node][bit];
26                }
27            }
28            ans = max(ans, cur);
29        }
30        return ans;
31    }
32};