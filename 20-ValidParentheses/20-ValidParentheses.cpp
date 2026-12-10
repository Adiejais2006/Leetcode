// Last updated: 12/10/2026, 9:16:19 PM
1class Solution {
2    bool verify(char it, stack<char>& st) {
3        if (st.empty())
4            return false;
5        if (st.top() == '(' && it == ')') {
6            return true;
7        }
8        if (st.top() == '[' && it == ']') {
9            return true;
10        }
11        if (st.top() == '{' && it == '}') {
12            return true;
13        }
14        return false;
15    }
16
17public:
18    bool isValid(string s) {
19
20        stack<char> st;
21
22        for (auto it : s) {
23            if (it == '(') {
24                st.push('(');
25            } else if (it == '[') {
26                st.push('[');
27            } else if (it == '{') {
28                st.push('{');
29            } else {
30                if (verify(it, st)) {
31                    st.pop();
32                    continue;
33                } else
34                    return false;
35            }
36        }
37
38        return st.empty();
39    }
40};