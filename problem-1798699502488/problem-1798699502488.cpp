// Last updated: 12/31/2026, 12:15:02 PM
1class Solution {
2public:
3    vector<string> wordBreak(string s, vector<string>& wordDict) {
4        unordered_set<string> st(wordDict.begin(), wordDict.end());
5        vector<vector<string>> ans(s.size()+1);
6        vector<bool> dp(s.size()+1, false);
7
8        ans[0] = {""};
9        dp[0] = true;
10
11        for(int i = 0; i < s.size(); i++)
12        {
13            for(int j = i; j >= 0; j--)
14            {
15                if(dp[j])
16                {
17                    if(st.count(s.substr(j, i-j+1)))
18                    {
19                        dp[i+1] = true;
20
21                        for(auto &str : ans[j])
22                        {
23                            ans[i+1].push_back(
24                                str + (str.empty() ? "" : " ") 
25                                + s.substr(j, i-j+1)
26                            );
27                        }
28                    }
29                }
30            }
31        }
32
33        if(dp[s.size()]) return ans[s.size()];
34        else return {};
35    }
36};