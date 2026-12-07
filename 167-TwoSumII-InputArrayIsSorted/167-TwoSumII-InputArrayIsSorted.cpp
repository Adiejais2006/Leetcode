// Last updated: 12/7/2026, 2:24:02 PM
1class Solution {
2public:
3    vector<int> twoSum(vector<int>& numbers, int target) {
4        int n = numbers.size();
5        vector<int> ans;
6        int i = 0, j = n-1;
7        while (i < j) {
8            if (numbers[i] + numbers[j] > target) {
9                j--;
10            } else if (numbers[i] + numbers[j] < target)
11                i++;
12            else {
13                ans.push_back(i+1);
14                ans.push_back(j+1);
15                break;
16                i++;
17                j--;
18            }
19        }
20        return ans;
21    }
22};