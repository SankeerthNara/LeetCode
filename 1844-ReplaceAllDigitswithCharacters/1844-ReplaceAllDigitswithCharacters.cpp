// Last updated: 12/13/2026, 9:54:31 AM
1class Solution {
2public:
3    string replaceDigits(string s) {
4        for(int i = 0 ; i < s.size() ; i++)
5        {
6            if(i%2)
7            {
8                s[i] = s[i-1]+s[i]-'0';
9            }
10        }
11        return s;
12    }
13};