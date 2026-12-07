// Last updated: 12/8/2026, 12:20:18 AM
1class Solution {
2public:
3    vector<vector<int>> fourSum(vector<int>& nums, int target) {
4        int n = nums.size();
5
6        vector<vector<int>> ans;
7        sort(nums.begin(),nums.end());
8        for (int i = 0; i < n - 3; i++) {
9            if (i > 0 && nums[i - 1] == nums[i])
10                continue;
11
12            for (int j = i + 1; j < n - 2; j++) {
13                if (j > i + 1 && nums[j - 1] == nums[j])
14                    continue;
15                int start = j + 1;
16                int end = n - 1;
17           
18                while (start < end) {
19long long sum = (long long)nums[i] + nums[j] + nums[start] + nums[end];
20                    if (sum == target) {
21                        vector<int> temp = {nums[i], nums[j], nums[start],
22                                            nums[end]};
23                        ans.push_back(temp);
24                        start++;
25                        while(start<end && nums[start]==nums[start-1]) start++;
26                        end--;
27                        while(start<end && nums[end]==nums[end+1]) end--;
28                    }
29                    else if ( sum>target) end--;
30                    else start++;
31                    
32                }
33            }
34        }
35        return ans;
36    }
37};