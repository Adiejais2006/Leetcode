// Last updated: 12/9/2026, 12:10:58 AM
1class Solution {
2public:
3    string minWindow(string s, string t) {
4        int n = s.size();
5        int m = t.size();
6        if (m > n)
7            return "";
8        vector<int> need(256, 0);
9        vector<int> have(256, 0);
10        int req = 0;
11        for (auto it : t) {
12            if (need[it] == 0)
13                req++;
14            need[it]++;
15        }
16        int l = 0;
17        int start = -1;
18        int end = -1;
19        int len = INT_MAX;
20        int match = 0;
21        for (int r = 0; r < n; r++) {
22            have[s[r]]++;
23            if (need[s[r]] == have[s[r]])
24                match++;
25            while (match == req) {
26                if (len > r - l + 1) {
27                    len = r - l + 1;
28                    start = l;
29                    end = r;
30                }
31                have[s[l]]--;
32                if (have[s[l]] < need[s[l]])
33                    match--;
34                l++;
35            }
36        }
37        if (start == -1)
38            return "";
39        return s.substr(start, len);
40    }
41};