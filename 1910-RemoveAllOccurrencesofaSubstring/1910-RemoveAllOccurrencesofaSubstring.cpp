// Last updated: 12/13/2026, 5:38:09 PM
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
24    // Helper function to check if the top of the stack matches the 'part'
25    bool checkMatch(stack<char>& stk, string& part, int partLength) {
26        stack<char> temp = stk;
27
28        // Iterate through part from right to left
29        for (int partIndex = partLength - 1; partIndex >= 0; partIndex--) {
30            // If current stack top doesn't match expected character
31            if (temp.top() != part[partIndex]) {
32                return false;
33            }
34            temp.pop();
35        }
36        return true;
37    }
38};