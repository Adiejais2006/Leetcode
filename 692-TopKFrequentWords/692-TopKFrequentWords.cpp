// Last updated: 12/12/2026, 9:29:30 PM
1class Solution {
2    struct cmp {
3        bool operator()(const pair<int, string>& a,
4                        const pair<int, string>& b) {
5            if (a.first != b.first)
6                return a.first > b.first;
7
8            return a.second < b.second;
9        }
10    };
11public:
12    vector<string> topKFrequent(vector<string>& words, int k) {
13        unordered_map<string, int> mpp;
14        vector<string> ans;
15        for (auto& it : words) {
16            mpp[it]++;
17        }
18        priority_queue<pair<int, string>,
19                       vector<pair<int, string>>, cmp> pq;
20        for (auto& it : mpp) {
21            pq.push({it.second, it.first});
22            if (pq.size() > k)
23                pq.pop();
24        }
25        while (!pq.empty()) {
26            ans.push_back(pq.top().second);
27            pq.pop();
28        }
29        reverse(ans.begin(), ans.end());
30        return ans;
31    }
32};