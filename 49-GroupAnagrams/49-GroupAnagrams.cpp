// Last updated: 12/21/2026, 8:55:48 PM
1class Solution {
2public:
3    vector<vector<string>> groupAnagrams(vector<string>& strs) {
4        vector<vector<string>> ans;
5        map<vector<int>, vector<string>> mpp;
6        for (auto it : strs) {
7            vector<int> temp(26, 0);
8            for (auto i : it) {
9                temp[i - 'a']++;
10            }
11            mpp[temp].push_back(it);
12        }
13        for (auto it : mpp) {
14            ans.push_back(it.second);
15        }
16
17        return ans;
18    }
19};