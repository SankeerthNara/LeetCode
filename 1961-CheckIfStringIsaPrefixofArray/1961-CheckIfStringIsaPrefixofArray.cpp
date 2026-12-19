// Last updated: 12/19/2026, 2:34:18 PM
1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4        string curr = "";
5        for (const string& w : words) {
6            curr += w;
7            if (curr == s) return true;
8            if (curr.size() >= s.size()) return false;
9        }
10        return false;
11    }
12};