// Last updated: 12/13/2026, 11:19:30 PM
1class Solution {
2    bool isPalindrome(int i, int j, string& s) {
3        while (i <= j) {
4            if (s[i++] != s[j--])
5                return false;
6        }
7        return true;
8    }
9    void func(int i, string& s, vector<vector<string>>& ans,
10              vector<string>& temp) {
11        int n = s.size();
12        if (i == n) {
13            ans.push_back(temp);
14            return;
15        }
16        for (int ind = i; ind < s.size(); ind++) {
17            if (isPalindrome(i, ind, s)) {
18                string a = s.substr(i, ind - i + 1);
19                temp.push_back(a);
20                func(ind + 1, s, ans, temp);
21                temp.pop_back();
22            }
23        }
24    }
25
26public:
27    vector<vector<string>> partition(string s) {
28        vector<vector<string>> ans;
29        vector<string> temp;
30        func(0, s, ans, temp);
31        return ans;
32    }
33};