// Last updated: 12/11/2026, 4:58:37 PM
1class Solution {
2public:
3    int addedInteger(vector<int>& nums1, vector<int>& nums2) {
4        int n = nums1.size(); 
5        int m = nums2.size();
6        int ans =  0 ; 
7        int mini1 =  INT_MAX;
8        int mini = INT_MAX;
9        for(int i = 0 ; i<n ; i++){
10            mini1= min(mini1,nums1[i]);
11            mini= min(mini,nums2[i]);
12
13        }
14        return mini-mini1 ;
15    }
16};