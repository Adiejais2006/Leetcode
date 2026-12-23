// Last updated: 12/23/2026, 4:07:14 PM
1class Solution {
2public:
3    int trap(vector<int>& height) {
4          int n = height.size();
5        if (n == 0) return 0;
6        int l = 0, r = n - 1;
7        int leftMax = height[0], rightMax =height[n-1];
8        int ans = 0;
9        while(l<r){
10            if(leftMax < rightMax){
11                l++;
12                leftMax = max(leftMax , height[l]);
13                ans+= leftMax - height[l];
14            }
15            else {
16                 r--;
17                rightMax  = max(rightMax  , height[r]);
18                ans+= rightMax  - height[r];
19            }
20        }
21        return ans;
22    }
23};