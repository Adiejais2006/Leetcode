// Last updated: 12/11/2026, 10:48:48 PM
1class Solution {
2public:
3    int findMin(vector<int>& nums) {
4        int n = nums.size();
5        int low= 0 ; 
6        int high = n-1;
7        int ans  = -1; 
8        while(low<=high){
9            int mid = low + (high-low)/2 ; 
10            if(nums[mid]>nums[n-1]){
11                low=mid+1; 
12            }
13            else {
14                ans=mid;
15                high = mid-1;
16            }
17        }
18        return nums[ans];
19    }
20};