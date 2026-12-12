// Last updated: 12/12/2026, 5:07:07 PM
1class Solution {
2public:
3    int heightChecker(vector<int>& heights) {
4        int n = heights.size(), cnt = 0;
5        vector<int> temp(n);
6        temp = heights;
7        
8        sort(heights.begin(), heights.end());
9        for(int i = 0; i < n; i++){
10            if(heights[i] != temp[i]) cnt++;
11        }
12        return cnt;
13    }
14};