// Last updated: 12/13/2026, 5:38:44 PM
1class Solution {
2public:
3    string removeOccurrences(string s, string part) {
4        stack<char> stk;
5        int strLength = s.length();
6        int partLength = part.length();
7        for (int index = 0; index < strLength; index++) {
8            stk.push(s[index]);
9            if (stk.size() >= partLength && checkMatch(stk, part, partLength)) {
10                for (int j = 0; j < partLength; j++) {
11                    stk.pop();
12                }
13            }
14        }
15        string result = "";
16        while (!stk.empty()) {
17            result = stk.top() + result;
18            stk.pop();
19        }
20        return result;
21    }
22
23private:
24    bool checkMatch(stack<char>& stk, string& part, int partLength) {
25        stack<char> temp = stk;
26        for (int partIndex = partLength - 1; partIndex >= 0; partIndex--) {
27            if (temp.top() != part[partIndex]) {
28                return false;
29            }
30            temp.pop();
31        }
32        return true;
33    }
34};