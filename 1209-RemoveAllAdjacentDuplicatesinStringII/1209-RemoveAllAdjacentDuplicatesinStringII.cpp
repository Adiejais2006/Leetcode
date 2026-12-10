// Last updated: 12/10/2026, 11:46:34 PM
1class Solution {
2public:
3    string removeDuplicates(string s, int k) {
4        int n = s.size();
5        string ans = "";
6        stack<pair<char, int>> st;
7        for (int i = 0; i < n; i++) {
8            if (!st.empty() && s[i] == st.top().first &&
9                st.top().second == k - 1) {
10                st.pop();
11                continue;
12            }
13            if (!st.empty() && st.top().first == s[i]) {
14                auto [val, fre] = st.top();
15                st.pop();
16                st.push({val, fre + 1});
17            } else
18                st.push({s[i], 1});
19        }
20        while (!st.empty()) {
21            int time = st.top().second;
22            while (time > 0) {
23                ans += st.top().first;
24                time--;
25            }
26            st.pop();
27        }
28        reverse(ans.begin(), ans.end());
29        return ans;
30    }
31};