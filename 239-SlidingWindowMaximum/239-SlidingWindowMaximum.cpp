// Last updated: 12/24/2026, 1:55:34 PM
1class Solution {
2public:
3    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
4        int n = nums.size();
5        deque<int> dq; 
6        vector<int> ans;
7        for (int i = 0; i < n; i++) {
8            while (!dq.empty() && nums[dq.back()] <= nums[i])
9                dq.pop_back();
10            while (!dq.empty() && dq.front() <= i - k)
11                dq.pop_front();
12            dq.push_back(i);
13            if (i >= k - 1)
14                ans.push_back(nums[dq.front()]);
15        }
16        return ans;
17    }
18};