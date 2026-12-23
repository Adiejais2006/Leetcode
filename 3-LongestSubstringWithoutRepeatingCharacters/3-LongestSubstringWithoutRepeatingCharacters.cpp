// Last updated: 12/23/2026, 4:20:41 PM
1class Solution {
2public:
3    int lengthOfLongestSubstring(string s) {
4        int n = s.size();
5        int l = 0;
6        int r = 0;
7        unordered_map<int,int>hash;
8        int ans  = 0;
9        for (r; r < n; r++) {
10            hash[s[r]]++;
11            while (hash[s[r]]> 1) {
12                hash[s[l]]--;
13                l++;
14            }
15            ans=max(ans,r-l+1);
16        }
17        return ans ;
18    }
19};