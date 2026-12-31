// Last updated: 12/31/2026, 3:06:21 PM
1class Solution {
2public:
3    vector<int> findSubstring(string s, vector<string>& words) {
4        unordered_map<string,int> mp;
5        int s1 = words[0].size();
6        int s2 = words.size();
7        int len = s1*s2;
8        int n = s.size();
9
10        vector<int> ans;
11        if(n < len) return ans;
12
13        for(auto &word : words)
14            mp[word]++;
15
16        for(int i = 0; i < s1; i++)
17        {
18            unordered_map<string,int> copy;
19            int left = i;
20            int count = 0;
21
22            for(int j = i; j+s1 <= n; j += s1)
23            {
24                string ss = s.substr(j,s1);
25                auto it = mp.find(ss);
26
27                if(it == mp.end())
28                {
29                    copy.clear();
30                    count = 0;
31                    left = j+s1;
32                    continue;
33                }
34
35                copy[ss]++;
36                count++;
37
38                while(copy[ss] > it->second)
39                {
40                    copy[s.substr(left,s1)]--;
41                    left += s1;
42                    count--;
43                }
44
45                if(count == s2)
46                    ans.push_back(left);
47            }
48        }
49
50        return ans;
51    }
52};