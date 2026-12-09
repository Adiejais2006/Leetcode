// Last updated: 12/9/2026, 10:33:10 PM
1class Solution
2{
3    public:
4        int findMaxLength(vector<int> &nums)
5        {
6            int n = nums.size();
7            for (int i = 0; i < n; i++)
8            {
9                if (nums[i] == 1)
10                    nums[i] = -1;
11                if (nums[i] == 0)
12                    nums[i] = 1;
13            }
14            int ans = 0;
15            unordered_map<int, int> mpp;
16            mpp[0] = -1;
17            int sum = 0;
18            int r = 0;
19            while (r < n)
20            {
21                sum += nums[r];
22                int rem = sum;
23                if (mpp.find(rem) != mpp.end())
24                {
25                    ans = max(ans, r - mpp[rem]);
26                }
27                if (mpp.find(rem) == mpp.end())
28                    mpp[sum] = r;
29                r++;
30            }
31            return ans;
32        }
33};