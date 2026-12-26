// Last updated: 12/26/2026, 11:12:06 AM
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        set<int> st;
5        for(int i = 0 ; i < bulbs.size() ; i++)
6        {
7            if(st.count(bulbs[i])) st.erase(bulbs[i]);
8            else st.insert(bulbs[i]);
9        }
10        vector<int> ans(st.begin(),st.end());
11        return ans;
12    }
13};