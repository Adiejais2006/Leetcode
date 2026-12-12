// Last updated: 12/12/2026, 8:44:28 PM
1class Solution {
2public:
3    vector<int> topKFrequent(vector<int>& nums, int k) {
4        int n = nums.size();
5        vector<int> ans;
6        unordered_map<int, int> mpp;
7        for (auto it : nums) {
8            mpp[it]++;
9        }
10        priority_queue<pair<int, int>> pq; // frequency and number
11        for (auto it : mpp) {
12            pq.push({it.second, it.first});
13        }
14        while (!pq.empty() && k > 0) {
15            ans.push_back(pq.top().second);
16            pq.pop();
17            k--;
18        }
19        return ans;
20    }
21};