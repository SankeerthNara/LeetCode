// Last updated: 12/22/2026, 11:39:54 AM
1class Solution {
2public:
3    int minDeletion(string s, int k) {
4        vector<int> v;
5        int temp = 1;
6        sort(s.begin(),s.end());
7        for(int i = 1 ; i < s.size() ; i++)
8        {
9            if(s[i] == s[i-1]) temp++;
10            else
11            {
12                v.push_back(temp);
13                temp = 1;
14            }
15        }
16        v.push_back(temp);
17        if(v.size() <= k) return 0;
18        sort(v.begin(),v.end());
19        int ans = 0;
20        for(int i = 0 ; i < v.size()-k ; i++)
21        {
22            ans+=v[i];
23        }
24        return ans;
25    }
26};