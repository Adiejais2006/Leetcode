// Last updated: 12/6/2026, 3:06:03 PM
1class Solution {
2public:
3    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
4        unordered_map<int, vector<int>> into;  // into[b]: the starts of the pairs that end with b
5        unordered_map<int, int> exits;
6        for (auto& p : pairs) {
7            into[p[1]].push_back(p[0]);
8            ++exits[p[0]];
9        }
10
11        int last = pairs[0][1];  // anything on a cycle
12        for (auto& [b, starts] : into)
13            if ((int)starts.size() > exits[b]) {  // more entries than exits
14                last = b;
15                break;
16            }
17
18        vector<vector<int>> ans;
19        vector<int> stack = {last};
20        while (!stack.empty()) {
21            auto& starts = into[stack.back()];
22            if (!starts.empty()) {
23                stack.push_back(starts.back());
24                starts.pop_back();
25            } else {
26                int a = stack.back();
27                stack.pop_back();
28                if (!stack.empty())
29                    ans.push_back({a, stack.back()});
30            }
31        }
32
33        return ans;
34    }
35};