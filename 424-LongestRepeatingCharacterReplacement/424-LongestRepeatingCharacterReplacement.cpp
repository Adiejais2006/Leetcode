// Last updated: 12/8/2026, 10:21:42 PM
1class Solution {
2    int find(vector<int>& a) {
3        int ans = -1;
4        for (auto it : a) {
5            ans = max(ans, it);
6        }
7        return ans;
8    }
9
10public:
11    int characterReplacement(string s, int k) {
12        int n = s.size();
13        int l = 0;
14        int ans = INT_MIN;
15        vector<int> hash(26, 0);
16        for (int r = 0; r < n; r++) {
17            hash[s[r] - 'A']++;
18            int currlen = r - l + 1;
19            int maxFreqChar = find(hash);
20            int diff = currlen - maxFreqChar;
21            while (diff > k) {
22                hash[s[l] - 'A']--;
23                l++;
24                currlen = r - l + 1;
25                maxFreqChar = find(hash);
26                 diff = currlen - maxFreqChar;
27
28            }
29            ans = max(ans, r - l + 1);
30        }
31        return ans;
32    }
33};