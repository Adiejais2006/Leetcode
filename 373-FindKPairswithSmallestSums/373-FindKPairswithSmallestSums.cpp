// Last updated: 12/12/2026, 1:11:45 PM
1class Solution {
2public:
3    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
4        vector<vector<int>> resV; 
5        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
6        for(int x : nums1) {
7            pq.push({x + nums2[0], 0});
8        }
9        while(k-- && !pq.empty()) {
10            int sum = pq.top().first; 
11            int pos = pq.top().second;
12            resV.push_back({sum - nums2[pos], nums2[pos]});
13            pq.pop(); 
14            if(pos + 1 < nums2.size()) {
15                pq.push({sum - nums2[pos] + nums2[pos + 1], pos + 1});
16            }
17        }
18        return resV;
19    }
20};