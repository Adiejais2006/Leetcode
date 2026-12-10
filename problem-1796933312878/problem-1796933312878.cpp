// Last updated: 12/11/2026, 1:38:32 AM
1class Solution {
2public:
3    bool canConstruct(string ransomNote, string magazine) {
4        vector<int> mag(26, 0);
5        vector<int> ran(26, 0);
6        for (auto it : magazine) {
7            mag[it - 'a']++;
8        }
9        for (auto it : ransomNote) {
10            ran[it - 'a']++;
11        }
12        for (int i = 0; i < 26; i++) {
13            if (ran[i] > mag[i])
14                return false;
15        }
16        return true;
17    }
18};