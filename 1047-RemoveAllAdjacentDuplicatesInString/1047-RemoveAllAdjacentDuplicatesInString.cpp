// Last updated: 12/10/2026, 8:24:17 PM
1class Solution {
2public:
3    string removeDuplicates(string s) {
4        int n = s.size();
5        string ans = "";
6        stack<int> st;
7        for (int i = 0; i < n; i++) {
8            if (!st.empty() && st.top() == s[i]) {
9                st.pop();
10                continue;
11            }
12
13            st.push(s[i]);
14        }
15        while (!st.empty()) {
16            ans += st.top();
17            st.pop();
18        }
19        reverse(ans.begin(), ans.end());
20        return ans;
21    }
22};