// Last updated: 12/8/2026, 11:57:30 PM
1class Solution {
2    bool valid(vector<int>& need, vector<int>& have) {
3        for (int i = 0; i < 256; i++) {
4            if (need[i] > have[i])
5                return false;
6        }
7        return true;
8    }
9public:
10    string minWindow(string s, string t) {
11        int n = s.size();
12        int m = t.size();
13        if (m > n)
14            return ""; 
15        vector<int> need(256, 0);
16        vector<int> have(256, 0);
17        for (auto it : t) {
18            need[it]++;
19        }
20        int l = 0;
21        int start = -1;
22        int end = -1;
23        int len = INT_MAX;
24        for (int r = 0; r < n; r++) {
25            have[s[r]]++;
26            while (valid(need, have)) {
27                if (len > r - l + 1) {
28                    len = r - l + 1;
29                    start = l;
30                    end = r;
31                }
32                have[s[l]]--;
33                l++;
34            }
35        }
36        if (start == -1)
37            return "";
38        return s.substr(start, len);
39    }
40};