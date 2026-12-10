// Last updated: 12/10/2026, 11:24:55 PM
1class Solution {
2public:
3    string removeKdigits(string nums, int k) {
4        int n = nums.size();
5        string ans = "";
6        stack<char> st;
7        for (int i = 0; i < n; i++) {
8            while (!st.empty() && st.top() > nums[i] && k > 0) {
9                st.pop();
10                k--;
11            }
12            st.push(nums[i]);
13        }
14        while (!st.empty() && k > 0) {
15            st.pop();
16            k--;
17        }
18        int i = 0;
19        while (!st.empty()) {
20            ans += st.top();
21            st.pop();
22        }
23        reverse(ans.begin(), ans.end());
24        while (i < ans.size() && ans[i] == '0')
25            i++;
26        ans = ans.substr(i);
27        return ans.empty() ? "0" : ans;
28    }
29};