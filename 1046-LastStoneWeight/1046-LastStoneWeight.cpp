// Last updated: 12/12/2026, 10:58:59 PM
1class Solution {
2public:
3    int lastStoneWeight(vector<int>& stones) {
4        int n = stones.size();
5        priority_queue<int> pq;
6        for (int i = 0; i < n; i++)
7            pq.push(stones[i]);
8        while (pq.size() > 1) {
9            auto max1 = pq.top();
10            pq.pop();
11            auto max2 = pq.top();
12            pq.pop();
13            if (max1 == max2)
14                continue;
15            else
16                pq.push(max1 - max2);
17        }
18        return pq.empty() ? 0 : pq.top();
19    }
20};