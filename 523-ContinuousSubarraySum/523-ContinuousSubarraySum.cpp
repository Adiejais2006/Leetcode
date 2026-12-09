// Last updated: 12/9/2026, 11:49:33 PM
1class Solution {
2public:
3    bool checkSubarraySum(vector<int>& nums, int k) {
4        int n = nums.size();
5        unordered_map<int, int> mpp;
6        mpp[0] = -1;
7        int sum = 0;
8
9        for (int i = 0; i < n; i++) {
10            sum += nums[i];
11          int rem = (sum ) % k;
12
13            if (mpp.find(rem) != mpp.end()) {
14                int len = i - mpp[rem];
15                if (len >= 2) {
16                    return true;
17                }
18            } else {
19                mpp[rem] = i; 
20            }
21        }
22        return false;
23    }
24};
25