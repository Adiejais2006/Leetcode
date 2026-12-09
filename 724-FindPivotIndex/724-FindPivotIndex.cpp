// Last updated: 12/9/2026, 5:07:35 PM
1class Solution {
2public:
3    int pivotIndex(vector<int>& nums) {
4        int n = nums.size();
5        int sum = 0;
6        for (int i = 0; i < n; i++) {
7            sum += nums[i];
8        }
9        int left = 0; 
10        for (int i = 0; i < n; i++) {
11            int right = sum - left - nums[i]; 
12            if (left == right) return i; 
13            left += nums[i];
14        }
15        return -1;
16    }
17};
18