// Last updated: 12/12/2026, 12:25:36 AM
1class Solution {
2public:
3    int search(vector<int>& nums, int target) {
4        int n = nums.size();
5        int low = 0;
6        int high = n - 1;
7        int last = nums[n - 1];
8
9        while (low <= high) {
10            int mid = low + (high - low) / 2;
11            if (nums[mid] == target) return mid; 
12            if (nums[mid] > last) {
13                if (nums[mid] < target) {
14                    low = mid + 1;
15                } else {
16                    if (target <= last) low = mid + 1;
17                    else high = mid - 1;             
18                }
19            } 
20            else {
21                if (nums[mid] > target) {
22                    high = mid - 1;
23                } else {
24                    if (target > last) high = mid - 1;  
25                    else low = mid + 1;              
26                }
27            }
28        }
29        return -1; 
30    }
31};
32