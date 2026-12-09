// Last updated: 12/9/2026, 5:04:34 PM
1class Solution {
2public:
3    int pivotIndex(vector<int>& nums) {
4        int n = nums.size();
5        vector<int> suff(n + 1, 0);
6        for (int i = n - 1; i >= 0; i--) {
7            suff[i] = suff[i + 1] + nums[i];
8        }
9        int sum = 0;
10        for (int i = 0; i < n; i++) {
11            int right = suff[i + 1];
12            if (sum == right) return i;
13            sum += nums[i];         
14        }
15        return -1;
16    }
17};
18