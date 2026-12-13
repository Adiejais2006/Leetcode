// Last updated: 12/13/2026, 10:20:25 PM
1class Solution {
2    void func(int i, string digits, vector<vector<string>>& map,
3              vector<string>& ans, string& temp) {
4        int n = digits.size();
5        if (i == n) {
6            ans.push_back(temp);
7            return;
8        }
9        int idx = (digits[i] - '0') - 1;
10        for (auto it : map[idx]) {
11            temp += it;
12            func(i + 1, digits, map, ans, temp);
13            temp.pop_back();
14        }
15    }
16
17public:
18    vector<string> letterCombinations(string digits) {
19        vector<vector<string>> inputs = {{},
20                                         {"a", "b", "c"},
21                                         {"d", "e", "f"},
22                                         {"g", "h", "i"},
23                                         {"j", "k", "l"},
24                                         {"m", "n", "o"},
25                                         {"p", "q", "r", "s"},
26                                         {"t", "u", "v"},
27                                         {"w", "x", "y", "z"}};
28        vector<string> ans;
29        string temp = "";
30        func(0, digits, inputs, ans, temp);
31        return ans;
32    }
33};