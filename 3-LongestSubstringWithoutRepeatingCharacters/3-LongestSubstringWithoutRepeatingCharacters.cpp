// Last updated: 12/23/2026, 4:27:23 PM
1class Solution {
2public:
3    int lengthOfLongestSubstring(string s) {
4           int n = s.size();
5        int l = 0;
6        int r = 0;
7        int ans = 0;
8        unordered_map<char, int> hash;
9        while (r < n) {
10            if (hash.count(s[r])) {
11                l = max(l, hash[s[r]] + 1);
12            }
13            hash[s[r]] = r;
14            ans = max(ans, r - l + 1);
15            r++;
16        }
17        return ans;
18    }
19};