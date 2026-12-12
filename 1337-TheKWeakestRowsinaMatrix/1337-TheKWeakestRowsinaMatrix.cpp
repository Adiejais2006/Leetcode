// Last updated: 12/12/2026, 10:37:09 PM
1class Solution {
2public:
3    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
4        int n = mat.size();
5        int m = mat[0].size();
6        vector<vector<int>>ans;
7        for(int i = 0 ; i<n ; i++){
8            int sum = 0 ; 
9            for(int j = 0 ; j<m ; j++){
10                sum+=mat[i][j];
11            }
12            ans.push_back({sum,i});
13        }
14        sort(ans.begin() , ans.end());
15       vector<int>ans2;
16        for(int i = 0 ; i< k ; i++){
17            ans2.push_back(ans[i][1]);
18        }
19        return ans2;
20    }
21};