// Last updated: 12/10/2026, 4:33:15 PM
1class Solution {
2public:
3    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList,
4                                             vector<vector<int>>& secondList) {
5        int n = firstList.size();
6        int m = secondList.size();
7        vector<vector<int>> ans;
8        int i = 0, j = 0;
9        while (i < n && j < m) {
10            int start1 = firstList[i][0];
11            int start2 = secondList[j][0];
12            int end1 = firstList[i][1];
13            int end2 = secondList[j][1];
14            if (start1 <= start2) {
15                if (end1 >= start2) {
16                    int s = max(start1, start2);
17                    int e = min(end1, end2);
18                    ans.push_back({s, e});
19                }
20            } else {
21                if (end2 >= start1) {
22                    int s = max(start1, start2);
23                    int e = min(end1, end2);
24                    ans.push_back({s, e});
25                }
26            }
27            if(end1<end2) i++;
28            else j++;
29        }
30        return ans;
31    }
32};