// Last updated: 12/8/2026, 10:15:52 PM
1class Solution {
2public:
3    int minimumAverageDifference(vector<int>& nums) {
4        int n = nums.size();
5        unsigned long long sum = 0;
6        for (int i = 0; i < n; i++) {
7            sum += nums[i];
8        }
9        unsigned long long currsum = 0;
10        int ans = INT_MAX;
11        int ansidx = -1;
12        for (int i = 0; i < n; i++) {
13            currsum += nums[i];
14            sum -= nums[i];
15            int leftavg = currsum / (i + 1);
16            int rightavg = (n - i - 1) == 0 ? 0 : sum / (n - i - 1);
17            int diff = abs(leftavg - rightavg);
18
19            if (ans > diff) {
20                ans = diff;
21                ansidx = i;
22            }
23        }
24        return ansidx;
25    }
26};