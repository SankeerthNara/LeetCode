// Last updated: 12/12/2026, 4:12:08 PM
1class Solution {
2public:
3    long long maxProduct(vector<int>& nums) {
4        long long ans;
5        sort(nums.begin(),nums.end());
6        long long first = 0;
7        long long sec = 0;
8        for(int i = 0 ; i < nums.size() ; i++)
9        {
10            if(abs(nums[i]) > first) {sec  = first; first = abs(nums[i]);}
11            else if(abs(nums[i]) > sec) sec = abs(nums[i]);
12        }
13        return (long long)(first * sec * 100000);
14    }
15};