// Last updated: 12/10/2026, 2:42:07 PM
1class Solution {
2public:
3    vector<vector<int>> merge(vector<vector<int>>& intervals) {
4        vector<vector<int>> ans;
5        sort(intervals.begin(),intervals.end());
6        int start = intervals[0][0];
7        int end = intervals[0][1];
8        int n = intervals.size();
9        for (int i = 1; i < n; i++) {
10            if (end >= intervals[i][0]) {
11                end = max(end, intervals[i][1]);
12            } else {
13                ans.push_back({start, end});
14                start = intervals[i][0];
15                end = intervals[i][1];
16            }
17        }
18        ans.push_back({start, end});
19        return ans;
20    }
21};