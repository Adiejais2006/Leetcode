// Last updated: 12/13/2026, 6:03:51 PM
1class Solution {
2    void func(int open, int close, vector<string>& ans, string& temp) {
3        if (open == 0 && close == 0) {
4            ans.push_back(temp);
5            return;
6        }
7        if (close > open) {
8            temp += ')';
9            func(open, close - 1, ans, temp);
10            temp.pop_back();
11        }
12        if (open > 0) {
13            temp += '(';
14            func(open - 1, close, ans, temp);
15            temp.pop_back();
16        }
17    }
18
19public:
20    vector<string> generateParenthesis(int n) {
21        vector<string> ans;
22        string temp = "";
23        func(n, n, ans, temp);
24        return ans;
25    }
26};