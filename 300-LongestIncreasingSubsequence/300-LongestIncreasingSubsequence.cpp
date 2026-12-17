// Last updated: 12/18/2026, 1:30:20 AM
1class Solution {
2public:
3    int lengthOfLIS(vector<int>& nums) {
4        int n = nums.size();
5        vector<int> temp;
6        temp.push_back(nums[0]);
7        int ans = 1;
8        for (int i = 1; i < n; i++) {
9            if (nums[i] > temp.back())
10                temp.push_back(nums[i]);
11            else {
12                int ind = lower_bound(temp.begin(), temp.end(), nums[i]) - temp.begin();
13                temp[ind] = nums[i];
14            }
15        }
16
17        return temp.size();
18    }
19};