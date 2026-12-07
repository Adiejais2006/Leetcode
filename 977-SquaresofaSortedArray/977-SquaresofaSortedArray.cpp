// Last updated: 12/7/2026, 3:41:42 PM
1class Solution {
2public:
3    vector<int> sortedSquares(vector<int>& nums) {
4        int n = nums.size();
5        int i = 0;
6        while (i < n && nums[i] < 0)
7            i++;
8        int j = i - 1;
9        vector<int> ans(n);
10        int k = 0;
11        while (i < n && j >= 0) {
12            if (abs(nums[i]) > abs(nums[j])) {
13                ans[k++] = nums[j] * nums[j];
14                j--;
15            } else {
16                ans[k++] = nums[i] * nums[i];
17                i++;
18            }
19        }
20        while (i < n) {
21            ans[k++] = nums[i] * nums[i];
22            i++;
23        }
24        while (j >= 0) {
25            ans[k++] = nums[j] * nums[j];
26            j--;
27        }
28        return ans;
29    }
30};