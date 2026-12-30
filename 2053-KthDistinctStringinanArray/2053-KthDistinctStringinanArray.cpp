// Last updated: 12/30/2026, 10:03:03 AM
1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4        unordered_map<string, int> mp;
5        for (const string& s : arr) {
6            mp[s]++;
7        }
8        int count = 0;
9        for (const string& s : arr) {
10            if (mp[s] == 1) {
11                count++;
12                if (count == k) {
13                    return s;
14                }
15            }
16        }
17        
18        return "";
19    }
20};
21