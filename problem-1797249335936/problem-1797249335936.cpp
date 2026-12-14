// Last updated: 12/14/2026, 5:25:35 PM
1class Solution {
2public:
3    string getHint(string secret, string guess) {
4        int a = 0;
5        int  b = 0;
6        unordered_map<char,vector<int>> mp;
7        for(int i = 0 ; i < secret.size() ; i++)
8        {
9           if(mp.contains(secret[i]))
10           {
11            mp[secret[i]][0]++;
12            mp[secret[i]].push_back(i);
13           }
14           else
15           {
16            mp[secret[i]].push_back(1);
17            mp[secret[i]].push_back(i);
18           }
19        }
20        for(int i = 0 ; i < guess.size();i++)
21        {
22            if(mp.contains(guess[i]))
23            {
24               
25                    for(int j = 1 ; j < mp[guess[i]].size() ; j++)
26                    {
27                        if(mp[guess[i]][j] == i)
28                        {
29                            a--;
30                            b++;
31                            break;
32                        }
33                    }
34                    if(mp[guess[i]][0])
35                    {
36                        a++;
37                        mp[guess[i]][0]--;
38                    }
39                
40               
41            }
42        }
43        string ans;
44        ans = to_string(b) + "A" + to_string(a) + "B";
45        return ans;
46    }
47};