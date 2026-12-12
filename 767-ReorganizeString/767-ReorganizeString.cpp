// Last updated: 12/12/2026, 11:52:15 PM
1class Solution {
2public:
3    string reorganizeString(string s) {
4        priority_queue<pair<int, char>> pq; // freq->char
5        unordered_map<char, int> mpp;       // char -> freq
6        for (auto it : s) {
7            mpp[it]++;
8        }
9        for (auto it : mpp) {
10            pq.push({it.second, it.first}); // freq->char
11        }
12        string ans = "";
13        pair<int, char> prev = {0, '#'};
14        while (!pq.empty()) {
15            auto [freq, node] = pq.top();
16            pq.pop();
17            if (prev.first == 0 || prev.second != node) {
18                ans += node;
19                if (freq - 1 > 0) {
20                    pq.push({freq - 1, node});
21                }
22                prev = {freq - 1, node};
23            } else {
24                if(pq.empty())return "";
25                auto [freq2, node2] = pq.top();
26                pq.pop();
27                ans+=node2;
28                if(freq2-1>0){
29                     pq.push({freq2- 1, node2});
30                }
31                 prev = {freq2 - 1, node2};
32                 pq.push({freq,node});
33            }
34        }
35        return ans;
36    }
37};