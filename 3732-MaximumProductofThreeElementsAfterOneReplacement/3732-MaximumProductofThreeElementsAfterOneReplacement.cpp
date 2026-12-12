// Last updated: 12/12/2026, 4:12:45 PM
1class Solution {
2public:
3    long long maxProduct(vector<int>& nums) {
4        long long ans;
5        long long first = 0;
6        long long sec = 0;
7        for(int i = 0 ; i < nums.size() ; i++)
8        {
9            if(abs(nums[i]) > first) {sec  = first; first = abs(nums[i]);}
10            else if(abs(nums[i]) > sec) sec = abs(nums[i]);
11        }
12        return (long long)(first * sec * 100000);
13    }
14};