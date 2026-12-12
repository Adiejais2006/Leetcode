// Last updated: 12/12/2026, 8:33:01 PM
1class Solution {
2public:
3    int findKthLargest(vector<int>& nums, int k) {
4        priority_queue<int, vector<int>, greater<int>> pq;
5        int n = nums.size();
6        for (int i = 0; i < n; i++) {
7            if (pq.size() >= k) {
8                if (pq.top() <= nums[i]) {
9                    pq.pop();
10                    pq.push(nums[i]);
11                }
12            } else {
13                pq.push(nums[i]);
14            }
15        }
16        return pq.top();
17    }
18};