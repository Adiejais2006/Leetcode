// Last updated: 12/9/2026, 1:50:22 AM
1class Solution {
2public:
3    vector<int> findErrorNums(vector<int>& nums) {
4        int n = nums.size();
5        unordered_map<int, int> mpp;
6        for (auto it : nums) {
7            mpp[it]++;
8        }
9        int val = -1;
10        for (auto it : mpp) {
11            if (it.second == 2)
12                val = it.first;
13        }
14        int val2 = -1;
15        for (int i = 1; i <= n; i++) {
16            if (!mpp.count(i)) {
17                val2 = i;
18                break;
19            }
20        }
21        return {val, val2};
22    }
23};