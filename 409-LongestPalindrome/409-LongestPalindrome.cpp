// Last updated: 12/11/2026, 1:49:36 AM
1class Solution {
2public:
3    int longestPalindrome(string s) {
4        unordered_map<char, int> mpp;
5        for (char c : s) {
6            mpp[c]++;
7        }
8        int ans = 0;
9        bool hasOdd = false;
10        for (auto it : mpp) {
11            if (it.second % 2 == 0) {
12                ans += it.second;
13            } else {
14                ans += it.second - 1;
15                hasOdd = true;
16            }
17        }
18        if (hasOdd) {
19            ans += 1;
20        }
21        return ans;
22    }
23};
24