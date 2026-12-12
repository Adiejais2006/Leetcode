// Last updated: 12/12/2026, 8:59:53 PM
1class Solution {
2    struct cmp {
3        bool operator()(const pair<int, string>& a,
4                        const pair<int, string>& b) {
5            if (a.first != b.first)
6                return a.first < b.first;
7            else
8                return a.second > b.second;
9        }
10    };
11
12public:
13    vector<string> topKFrequent(vector<string>& nums, int k) {
14        int n = nums.size();
15        vector<string> ans;
16        unordered_map<string, int> mpp;
17        for (auto it : nums) {
18            mpp[it]++;
19        }
20        priority_queue<pair<int, string>, vector<pair<int, string>>, cmp> pq;
21        for (auto it : mpp) {
22            pq.push({it.second, it.first});
23        }
24        while (!pq.empty() && k > 0) {
25            ans.push_back(pq.top().second);
26            pq.pop();
27            k--;
28        }
29        return ans;
30    }
31};