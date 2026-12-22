// Last updated: 12/22/2026, 8:27:33 PM
1class Solution {
2public:
3    vector<int> topKFrequent(vector<int>& nums, int k) {
4        unordered_map<int, int> mpp;
5        for (auto it : nums) {
6            mpp[it]++;
7        }
8        priority_queue<pair<int, int>, vector<pair<int, int>>,
9                       greater<pair<int, int>>>
10            pq;
11        for (auto it : mpp) {
12            if (pq.size() >= k) {
13                if (pq.top().first < it.second) {
14                    pq.pop();
15                    pq.push({it.second, it.first});
16                }
17            } else {
18                pq.push({it.second, it.first});
19            }
20        }
21        vector<int> ans;
22        while (!pq.empty()) {
23            ans.push_back(pq.top().second);
24            pq.pop();
25        }
26        return ans;
27    }
28};