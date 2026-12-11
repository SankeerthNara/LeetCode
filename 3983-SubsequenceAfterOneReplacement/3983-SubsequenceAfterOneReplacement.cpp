// Last updated: 12/11/2026, 2:39:06 PM
1#include <bits/stdc++.h>
2using namespace std;
3
4class Solution {
5public:
6    bool canMakeSubsequence(string s, string t) {
7        int n = s.size(), m = t.size();
8
9        // pref[i] = smallest index in t that matches s[0..i], or -1 if impossible
10        vector<int> pref(n, -1);
11        int tp = 0;
12        for (int i = 0; i < n; ++i) {
13            while (tp < m && t[tp] != s[i]) ++tp;
14            if (tp < m) {
15                pref[i] = tp;
16                ++tp;
17            } else {
18                break;
19            }
20        }
21
22        // Already a subsequence with 0 replacements
23        if (pref[n - 1] != -1) return true;
24
25        // suff[i] = largest index in t such that s[i..n-1] is a subsequence of t[suff[i]..m-1], or m if impossible
26        vector<int> suff(n, m);
27        int ts = m - 1;
28        for (int i = n - 1; i >= 0; --i) {
29            while (ts >= 0 && t[ts] != s[i]) --ts;
30            if (ts >= 0) {
31                suff[i] = ts;
32                --ts;
33            } else {
34                break;
35            }
36        }
37
38        // Try replacing a single character at index i
39        for (int i = 0; i < n; ++i) {
40            int leftEnd = (i == 0) ? -1 : pref[i - 1];
41            int rightStart = (i + 1 == n) ? m : suff[i + 1];
42
43            if (i > 0 && leftEnd == -1) continue;
44            if (i + 1 < n && rightStart == m) continue;
45
46            // Need at least one index in t strictly between leftEnd and rightStart for s[i]
47            if (leftEnd + 1 < rightStart) {
48                return true;
49            }
50        }
51
52        return false;
53    }
54};