// Last updated: 12/10/2026, 9:23:49 PM
1class Solution {
2public:
3    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
4        if(k<=1)return 0 ; 
5        int l = 0 ; 
6        int r = 0 ; 
7        int ans = 0 ;
8        int prod = 1; 
9        int n = nums.size();
10        while(r<n){
11            prod*=nums[r];
12            while(l<= r && prod>=k){
13                prod/=nums[l++];
14            }
15            ans+=r-l+1;
16            r++;
17        }
18        return ans ;
19    }
20};