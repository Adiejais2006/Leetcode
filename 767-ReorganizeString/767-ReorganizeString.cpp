// Last updated: 12/12/2026, 11:48:52 PM
1class Solution {
2public:
3    string reorganizeString(string s) {
4        priority_queue<pair<int, char>> pq; // freq -> char
5        unordered_map<char, int> mpp;       // char -> freq
6
7        for (auto it : s) {
8            mpp[it]++;
9        }
10
11        for (auto it : mpp) {
12            pq.push({it.second, it.first}); // freq -> char
13        }
14
15        string ans = "";
16        pair<int, char> prev = {0, '#'};
17        while (!pq.empty()) {
18            auto [freq, node] = pq.top();
19            pq.pop();
20            if (prev.first == 0 || prev.second != node) {
21                ans += node;
22                if (freq - 1 > 0) {
23                    pq.push({freq - 1, node});
24                }
25                prev = {freq - 1, node};
26            } else {
27                if (pq.empty())
28                    return "";
29                auto [freq2, node2] = pq.top();
30                pq.pop();
31                ans += node2;
32
33                if (freq2 - 1 > 0) {
34                    pq.push({freq2 - 1, node2});
35                }
36                prev = {freq2 - 1, node2};
37                pq.push({freq, node});
38            }
39        }
40        return ans;
41    }
42};
43