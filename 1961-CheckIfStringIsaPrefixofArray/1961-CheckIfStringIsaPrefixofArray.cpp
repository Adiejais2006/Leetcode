// Last updated: 12/19/2026, 3:57:31 PM
1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4        int n = words.size();
5            string ans = "";
6        for (int i = 0; i < n; i++) {
7            ans += words[i];
8            if (ans == s)
9                return true;
10                if(ans.size() > s.size()) return false;
11        }
12        return false;
13    }
14};