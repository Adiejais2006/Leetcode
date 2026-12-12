// Last updated: 12/13/2026, 12:52:33 AM
1class Solution {
2public:
3    int findMaximizedCapital(int k, int w, vector<int>& profits,
4                             vector<int>& capital) {
5        vector<vector<int>> vec;
6        int i = 0;
7        for (auto it : capital) {
8            vec.push_back({it, i});
9            i++;
10        }
11        int n = vec.size();
12        sort(vec.begin(), vec.end());
13        priority_queue<int> pq; // max heap
14        i = 0;
15        while (k > 0) {
16            while (i < n && vec[i][0] <= w) {
17                pq.push(profits[vec[i][1]]); i++;
18            }
19            if (pq.empty())
20                break;
21            w = w + pq.top();
22            pq.pop();
23            k--;
24        }
25
26        return w;
27    }
28};