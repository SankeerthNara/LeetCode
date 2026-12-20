// Last updated: 12/20/2026, 4:03:36 PM
1class Solution {
2public:
3    long long subArrayRanges(vector<int>& nums) {
4        long long ans = 0;
5        int n = nums.size();
6        for(int i = 0 ; i < n-1  ; i++)
7        {
8            long long l = nums[i];
9            long long s = nums[i];
10            for(int j = i+1 ; j < n ; j ++)
11            {
12                l = max(l,1LL*nums[j]);
13                s = min(s,1LL*nums[j]);
14                ans+=l-s;
15            }
16        }
17        return ans;
18    }
19};