// Last updated: 12/13/2026, 10:17:56 PM
1class Solution {
2    void func(int i, string digits, vector<string>& map, vector<string>& ans,
3              string& temp) {
4        int n = digits.size();
5        if (i == n) {
6            ans.push_back(temp);
7            return;
8        }
9        int idx = (digits[i]-'0') - 1;
10        for (auto it : map[idx]) {
11            temp += it;
12            func(i + 1, digits, map, ans, temp);
13            temp.pop_back();
14        }
15    }
16
17public:
18    vector<string> letterCombinations(string digits) {
19        vector<string> inputs = {"","abc",  "def", "ghi", "jkl",
20                                 "mno", "pqrs", "tuv", "wxyz"};
21        vector<string> ans;
22        string temp = "";
23        func(0, digits, inputs, ans, temp);
24        return ans;
25    }
26};