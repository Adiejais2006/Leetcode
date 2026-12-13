// Last updated: 12/14/2026, 12:13:06 AM
1class Solution {  void func(int ind, int sum, vector<int> &temp, vector<vector<int>> &ans,
2              int k) {
3        if (sum == 0 && temp.size() == k) {
4            ans.push_back(temp);
5            return;
6        }
7        if (sum < 0 || temp.size() > k || ind > 9) {
8            return;
9        }
10            // not pickc
11        func(ind + 1, sum, temp, ans, k);
12        // pick
13        temp.push_back(ind);
14        func(ind + 1, sum - ind, temp, ans, k);
15        temp.pop_back();
16    }
17
18public:
19    vector<vector<int>> combinationSum3(int k, int n) {
20         vector<vector<int>> ans;
21        vector<int> temp;
22        func(1, n, temp, ans, k);
23        return ans;
24    }
25};