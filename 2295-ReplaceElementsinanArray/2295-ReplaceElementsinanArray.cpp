// Last updated: 12/10/2026, 12:22:19 PM
1class Solution {
2public:
3    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
4        unordered_map<int, int> pos;
5        pos.reserve(nums.size());
6
7        // 1. Record where each value currently sits in nums
8        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
9            pos[nums[i]] = i;
10        }
11
12        // 2. Replay operations in exact order
13        for (const auto& op : operations) {
14            int oldVal = op[0];
15            int newVal = op[1];
16
17            auto it = pos.find(oldVal);
18            int idx = it->second;
19
20            nums[idx] = newVal;   // update the array
21            pos.erase(it);        // oldVal is gone
22            pos[newVal] = idx;    // newVal now lives at idx
23        }
24
25        return nums;
26    }
27};
28