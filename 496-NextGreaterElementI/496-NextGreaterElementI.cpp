// Last updated: 12/10/2026, 10:33:05 PM
1class Solution {
2public:
3    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
4        stack<int> st;
5        unordered_map<int, int> mpp;
6        int n = nums2.size();
7        for (int i = n - 1; i >= 0; i--) {
8            while (!st.empty() && st.top() <= nums2[i])
9                st.pop();
10            if (st.empty())
11                mpp[nums2[i]] = -1;
12            else
13                mpp[nums2[i]] = st.top();
14            st.push(nums2[i]);
15        }
16        vector<int> ans;
17        for (auto it : nums1) {
18            ans.push_back(mpp[it]);
19        }
20        return ans;
21    }
22};