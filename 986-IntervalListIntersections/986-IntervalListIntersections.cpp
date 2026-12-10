// Last updated: 12/10/2026, 3:58:02 PM
1class Solution {
2public:
3    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList,
4                                             vector<vector<int>>& secondList) {
5        vector<vector<int>> ans;
6        int i = 0, j = 0;
7        int n = firstList.size(), m = secondList.size();
8        while (i < n && j < m) {
9            if (firstList[i][1] >= secondList[j][0] && secondList[j][1] >= firstList[i][0]) {
10                int start = max(firstList[i][0], secondList[j][0]);
11                int end = min(firstList[i][1], secondList[j][1]);
12                ans.push_back({start, end});
13            }
14            if (firstList[i][1] < secondList[j][1]) {
15                i++;
16            } else {
17                j++;
18            }
19        }
20        return ans;
21    }
22};
23