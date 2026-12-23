// Last updated: 12/23/2026, 2:44:31 PM
1class Solution {
2public:
3    bool isPalindrome(string s) {
4        int i = 0;
5        int j = s.size() - 1;
6        while (i < j) {
7            if (!isalnum(s[i])) {
8                i++;
9                continue;
10            }
11            if (!isalnum(s[j])) {
12                j--;
13                continue;
14            }
15            if (tolower(s[i]) != tolower(s[j]))
16                return false;
17            else {
18                i++;
19                j--;
20            }
21        }
22        return true;
23    }
24};