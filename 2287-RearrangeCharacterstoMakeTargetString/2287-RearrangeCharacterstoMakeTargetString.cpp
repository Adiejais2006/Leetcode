// Last updated: 12/17/2026, 7:00:24 PM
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
12        int size = 0;
13        int ans = INT_MAX;
14        for (int i = 0; i < 26; i++) {
15            if (hash[i] != 0)
16                size++;
17            if (check[i] != 0 && hash[i] != 0) {
18                ans = min(check[i] / hash[i], ans);
19                size--;
20            }
21        }
22        return size == 0 ? ans : 0;
23    }
24};