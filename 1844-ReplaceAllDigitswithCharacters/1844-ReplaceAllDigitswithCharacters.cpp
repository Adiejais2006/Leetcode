// Last updated: 12/13/2026, 2:26:01 PM
1class Solution {
2public:
3    string replaceDigits(string s) {
4        for (size_t i = 1; i < s.size(); i += 2)
5            s[i] += s[i - 1] - '0';
6        return s;
7    }
8};