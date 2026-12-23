// Last updated: 12/23/2026, 4:43:27 PM
1class Solution {
2public:
3    long long appealSum(string s) {
4        long long ans = 0;
5        int n = s.size();
6        vector<int> last(26, -1);
7        for(int i = 0 ; i < n ; i++)
8        {
9            int c = s[i] - 'a';
10            ans += 1LL * (i - last[c]) * (n - i);
11            last[c] = i;
12        }
13        return ans;
14    }
15};