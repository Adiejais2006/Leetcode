// Last updated: 12/8/2026, 10:10:30 PM
1class Solution {
2public:
3    int minimumAverageDifference(vector<int>& nums) {
4        int n = nums.size();
5        vector<long long> prefix(n); 
6        long long sum = 0;
7        for (int i = 0; i < n; i++) {
8            sum += nums[i];
9            prefix[i] = sum;
10        }
11        long long ans = LLONG_MAX;   
12        int ansidx = -1;
13        int div = n - 1;
14        for (int i = 0; i < n; i++) {
15            long long left = prefix[i] / (i + 1);
16            long long right = (div == 0) ? 0 : (prefix[n - 1] - prefix[i]) / div;
17            div--;
18            long long diff = abs(left - right);
19            if (diff < ans) {       
20                ans = diff;
21                ansidx = i;
22            }
23        }
24        return ansidx;
25    }
26};
27