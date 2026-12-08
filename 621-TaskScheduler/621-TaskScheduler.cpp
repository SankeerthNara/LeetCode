// Last updated: 12/8/2026, 2:31:25 PM
1class Solution {
2public:
3    int leastInterval(vector<char>& tasks, int n) {
4        vector<int> freq(26, 0);
5        for (char c : tasks) freq[c - 'A']++;
6
7        int maxF = *max_element(freq.begin(), freq.end());
8        int countMax = count(freq.begin(), freq.end(), maxF);
9
10        return max((int)tasks.size(), (maxF - 1) * (n + 1) + countMax);
11    }
12};