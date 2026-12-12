// Last updated: 12/13/2026, 2:16:11 AM
1class Solution {
2public:
3    int countCharacters(vector<string>& words, string chars) {
4        unordered_map<char, int> ch;
5
6        for (char c : chars) {
7            ch[c] = 1 + ch[c];
8        }
9
10        int res = 0;
11        for (const string& word : words) {
12            unordered_map<char, int> copy = ch;
13
14            for (char c : word) {
15                if (copy.find(c) != copy.end() && copy[c] != 0) {
16                    copy[c] -= 1;
17                } else {
18                    res -= word.length();
19                    break;
20                }
21            }
22
23            res += word.length();
24        }
25
26        return res;        
27    }
28};