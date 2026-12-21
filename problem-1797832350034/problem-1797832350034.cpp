// Last updated: 12/21/2026, 11:22:30 AM
1class Solution {
2public:
3    int n, m;
4    string a, b;
5    vector<vector<vector<bool>>> vis;
6
7    bool solve(int i, int j, int diff) {
8        if (i == n && j == m) return diff == 0;
9        if (vis[i][j][diff + 1000]) return false;
10        vis[i][j][diff + 1000] = true;
11
12        if (i < n && isdigit(a[i])) {
13            int num = 0;
14            for (int k = i; k < n && k < i + 3 && isdigit(a[k]); k++) {
15                num = num * 10 + (a[k] - '0');
16                if (solve(k + 1, j, diff + num)) return true;
17            }
18            return false;
19        }
20
21        if (j < m && isdigit(b[j])) {
22            int num = 0;
23            for (int k = j; k < m && k < j + 3 && isdigit(b[k]); k++) {
24                num = num * 10 + (b[k] - '0');
25                if (solve(i, k + 1, diff - num)) return true;
26            }
27            return false;
28        }
29
30        if (diff > 0) return j < m && solve(i, j + 1, diff - 1);
31        if (diff < 0) return i < n && solve(i + 1, j, diff + 1);
32        return i < n && j < m && a[i] == b[j] && solve(i + 1, j + 1, 0);
33    }
34
35    bool possiblyEquals(string s1, string s2) {
36        a = s1;
37        b = s2;
38        n = a.size();
39        m = b.size();
40        vis.assign(n + 1, vector<vector<bool>>(m + 1, vector<bool>(2001, false)));
41        return solve(0, 0, 0);
42    }
43};