// Last updated: 12/17/2026, 5:43:22 PM
1class Solution {
2public:
3    int minOperations(vector<int>& nums) {
4        unordered_map<int, int> mpp;
5        int ans = 0;
6        for (auto it : nums) {
7            mpp[it]++;
8        }
9        for (auto it : mpp) {
10            int freq = it.second;
11            if (freq == 1)
12                return -1;
13            else if (freq % 3 == 0) {
14                ans += freq / 3;
15            } else if (freq % 3 == 2) {
16                ans += freq / 3 + 1;
17            } else if (freq % 3 == 1) {
18                ans += (freq / 3 -  1) + 2;
19            }
20        }
21        return ans;
22    }
23};