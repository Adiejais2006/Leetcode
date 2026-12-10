// Last updated: 12/10/2026, 3:04:32 PM
1class Solution {
2public:
3    vector<vector<int>> insert(vector<vector<int>>& intervals,
4                               vector<int>& newInterval) {
5        int n = intervals.size();
6        vector<vector<int>> ans;
7        int i = 0;
8        while (i < n && intervals[i][1] < newInterval[0]) {
9            ans.push_back(intervals[i++]);
10        }
11        int start = newInterval[0];
12        int end = newInterval[1];
13        while (i < n && intervals[i][0] <= end) {
14            start = min(start, intervals[i][0]);
15            end = max(end, intervals[i][1]);
16            i++;
17        }
18        ans.push_back({start, end});
19        while (i < n) {
20            ans.push_back(intervals[i++]);
21        }
22        return ans;
23    }
24};