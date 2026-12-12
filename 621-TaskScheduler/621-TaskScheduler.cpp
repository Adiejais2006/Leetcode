// Last updated: 12/13/2026, 12:34:04 AM
1class Solution {
2public:
3    int leastInterval(vector<char>& tasks, int n) {
4        priority_queue<pair<int, char>> pq; // freq, char
5        queue<vector<int>> q;
6        unordered_map<char, int> mpp;
7        for (auto it : tasks) {
8            mpp[it]++;
9        }
10        for (auto it : mpp) {
11            pq.push({it.second, it.first});
12        }
13        int time = 0;
14      
15        while (!pq.empty() || !q.empty()) {
16            if (!q.empty()) {
17                auto i = q.front();
18                if (i[0] <= time) {
19                    pq.push({i[1], i[2]});
20                    q.pop();
21                }
22            }
23            if (!pq.empty()) {
24                auto it = pq.top();
25                pq.pop();
26                it.first--;
27               
28                vector<int> temp(3); // time, freq, char
29                if (it.first > 0) {
30                  temp[0] = time + n + 1;
31                    temp[1] = it.first;
32                    temp[2] = it.second;
33                    q.push(temp);
34                }
35            }
36            time++;
37        }
38        return time;
39    }
40};