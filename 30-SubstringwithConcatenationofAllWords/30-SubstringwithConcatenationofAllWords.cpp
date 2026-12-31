// Last updated: 12/31/2026, 3:02:56 PM
1class Solution {
2public:
3    vector<int> findSubstring(string s, vector<string>& words) {
4        unordered_map<string,int> mp;
5        int s1 = words[0].size();
6        int s2 = words.size();
7        int len = s1*s2;
8
9        vector<int> ans;
10        if(s.size() < len) return ans;
11
12        for(int i = 0; i < s2; i++)
13        {
14            mp[words[i]]++;
15        }
16
17        for(int i = 0; i <= s.size()-len; i++)
18        {
19            unordered_map<string,int> copy;
20            int fl = 0;
21
22            for(int j = 0; j < s2; j++)
23            {
24                string ss = s.substr(s1*j+i,s1);
25
26                auto it = mp.find(ss);
27                if(it == mp.end() || ++copy[ss] > it->second)
28                {
29                    fl = 1;
30                    break;
31                }
32            }
33
34            if(!fl) ans.push_back(i);
35        }
36
37        return ans;
38    }
39};