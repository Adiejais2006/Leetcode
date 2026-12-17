// Last updated: 12/17/2026, 7:02:09 PM
1class Solution {
2public:
3    int rearrangeCharacters(string s, string target) {
4        vector<int> hash(26, 0);
5        for (auto it : target) {
6            hash[it - 'a']++;
7        }
8        vector<int> check(26, 0);
9        for (auto it : s) {
10            check[it - 'a']++;
11        }
12        int ans = INT_MAX;
13        for (int i = 0; i < 26; i++) {
14            if (hash[i] != 0)
15                ans = min(check[i] / hash[i], ans);
16        }
17        return ans;
18    }
19};