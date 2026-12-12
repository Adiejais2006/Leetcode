// Last updated: 12/12/2026, 11:05:45 PM
1class Solution {
2public:
3    string reorganizeString(string s) {
4        unordered_map<char, int> mpp;
5
6        for (char ch : s)
7            mpp[ch]++;
8
9        priority_queue<pair<int, char>> pq;
10
11        for (auto it : mpp)
12            pq.push({it.second, it.first});
13
14        string ans = "";
15
16        pair<int, char> prev = {0, '#'};
17
18        while (!pq.empty()) {
19            auto it = pq.top();
20            pq.pop();
21
22            ans += it.second;
23            it.first--;
24
25            if (prev.first > 0)
26                pq.push(prev);
27
28            prev = it;
29        }
30
31        if (ans.size() != s.size())
32            return "";
33
34        return ans;
35    }
36};